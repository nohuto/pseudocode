/*
 * XREFs of ?s_GetRetryTime@CTileController@@CA?AU_FILETIME@@I@Z @ 0x1805927A8
 * Callers:
 *     ?OnTileRetryNeeded@CTileController@@UEAAJPEBGJ@Z @ 0x18058E7B0 (-OnTileRetryNeeded@CTileController@@UEAAJPEBGJ@Z.c)
 * Callees:
 *     ?GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z @ 0x180120648 (-GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z.c)
 */

struct _FILETIME __fastcall CTileController::s_GetRetryTime(
        CLauncherSettings *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp+10h] BYREF

  v4 = (unsigned int)a1;
  if ( !dword_1807322F4 )
    dword_1807322F4 = 2
                    - (CLauncherSettings::GetBool(a1, (const WCHAR *)L"LauncherGridControl_CompressedRetryTimer", 0, a4) != 0);
  if ( (unsigned int)v4 >= 5 )
    v4 = 5LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( dword_1807322F4 == 1 )
    v5 = qword_1806B2DD8[v4];
  else
    v5 = qword_1806B2DA8[v4];
  return (struct _FILETIME)(SystemTimeAsFileTime.dwLowDateTime
                          + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
                          + v5);
}
