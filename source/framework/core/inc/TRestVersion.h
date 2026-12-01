#ifndef REST_Version
#define REST_Version
/* This header has been generated using scripts/generateVersionHeader.py */

/*
 * The macros defined here can be used in the following way:
 *
 * #if REST_VERSION_CODE >= REST_VERSION(2,23,4)
 *     #include <newheader.h>
 * #else
 *     #include <oldheader.h>
 * #endif
 *
 */
#define REST_RELEASE "2.4.4"
#define REST_RELEASE_DATE "Tue Dec  1"
#define REST_RELEASE_TIME "12:27:24 CET 2026"
#define REST_RELEASE_NAME "Martin Heinrich Klaproth"
#define REST_GIT_COMMIT "7161147f"
#define REST_VERSION_CODE 132100
#define REST_VERSION(a, b, c) (((a) << 16) + ((b) << 8) + (c))
#define REST_SCHEMA_EVOLUTION "ON"
#endif
