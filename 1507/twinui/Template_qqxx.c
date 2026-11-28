/*
 * XREFs of Template_qqxx @ 0x180100EC4
 * Callers:
 *     ?_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z @ 0x1800FDAD0 (-_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z.c)
 *     ?Release@CTileCacheLogoWriter@@UEAAKXZ @ 0x180100780 (-Release@CTileCacheLogoWriter@@UEAAKXZ.c)
 *     ?UpdateDataCRC@CTileCacheLogoWriter@@UEAAJI@Z @ 0x180100B90 (-UpdateDataCRC@CTileCacheLogoWriter@@UEAAJI@Z.c)
 *     ?ProcessAccessTracking@CTileCache@@IEAAX_N@Z @ 0x1801024A0 (-ProcessAccessTracking@CTileCache@@IEAAX_N@Z.c)
 *     ?UpdateDataCRC@CTileCacheLogo@@UEAAJI@Z @ 0x1801B9A80 (-UpdateDataCRC@CTileCacheLogo@@UEAAJI@Z.c)
 *     ?_UpdateEntryCRC@CTileCache@@IEAAJI@Z @ 0x1801B9FD4 (-_UpdateEntryCRC@CTileCache@@IEAAJI@Z.c)
 *     ?UpdateDataCRC@CTileCacheStartView@@UEAAJI@Z @ 0x18031DF60 (-UpdateDataCRC@CTileCacheStartView@@UEAAJI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qqxx(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, int a4, char a5, char a6)
{
  _QWORD v7[8]; // [rsp+20h] [rbp-50h] BYREF
  int v8; // [rsp+90h] [rbp+20h] BYREF
  int v9; // [rsp+98h] [rbp+28h] BYREF

  v9 = a4;
  v8 = a3;
  v7[0] = &v8;
  v7[5] = 8LL;
  v7[1] = 4LL;
  v7[2] = &v9;
  v7[4] = &a5;
  v7[6] = &a6;
  v7[3] = 4LL;
  v7[7] = 8LL;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
