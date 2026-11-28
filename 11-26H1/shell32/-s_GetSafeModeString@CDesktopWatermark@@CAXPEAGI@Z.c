/*
 * XREFs of ?s_GetSafeModeString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1804D8D78
 * Callers:
 *     ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x1800F9C68 (-_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CDesktopWatermark::s_GetSafeModeString(unsigned __int16 *a1)
{
  bool v2; // zf
  WCHAR *v3; // r8
  __int64 v4; // [rsp+40h] [rbp-C0h] BYREF
  char *v5; // [rsp+48h] [rbp-B8h]
  __int64 v6; // [rsp+50h] [rbp-B0h] BYREF
  char *v7; // [rsp+58h] [rbp-A8h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v9; // [rsp+98h] [rbp-68h]
  int v10; // [rsp+A0h] [rbp-60h]
  const wchar_t *v11; // [rsp+A8h] [rbp-58h]
  __int64 *v12; // [rsp+B0h] [rbp-50h]
  int v13; // [rsp+B8h] [rbp-48h]
  __int64 v14; // [rsp+C0h] [rbp-40h]
  int v15; // [rsp+C8h] [rbp-38h]
  __int64 v16; // [rsp+D0h] [rbp-30h]
  int v17; // [rsp+D8h] [rbp-28h]
  __int128 v18; // [rsp+E0h] [rbp-20h]
  int v19; // [rsp+F0h] [rbp-10h]
  __int64 v20; // [rsp+F8h] [rbp-8h]
  int v21; // [rsp+100h] [rbp+0h]
  WCHAR Buffer[192]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR v23[192]; // [rsp+290h] [rbp+190h] BYREF
  char v24; // [rsp+410h] [rbp+310h] BYREF
  char v25; // [rsp+590h] [rbp+490h] BYREF

  v6 = 25165824LL;
  v4 = 25165824LL;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.DefaultType = 0x1000000;
  QueryTable.Flags = 288;
  v10 = 288;
  QueryTable.Name = L"BuildLab";
  v13 = 0x1000000;
  QueryTable.EntryContext = &v6;
  QueryTable.DefaultData = 0LL;
  v11 = L"CSDVersion";
  QueryTable.DefaultLength = 0;
  v12 = &v4;
  v9 = 0LL;
  v7 = &v24;
  v5 = &v25;
  v14 = 0LL;
  v15 = 0;
  v16 = 0LL;
  v17 = 0;
  v18 = 0LL;
  v19 = 0;
  v20 = 0LL;
  v21 = 0;
  RtlQueryRegistryValuesEx(3u, &pszStart, &QueryTable, 0LL, 0LL);
  Buffer[0] = 0;
  LoadStringW(g_hinst, 0x8144u, Buffer, 192);
  v23[0] = 0;
  LoadStringW(g_hinst, 0x8145u, v23, 192);
  v2 = (_WORD)v4 == 0;
  v3 = Buffer;
  *a1 = 0;
  if ( !v2 )
    v3 = v23;
  StringCchPrintfW(a1, 0x344uLL, v3, &pszStart, v7, v5, (__int128)0LL);
}
