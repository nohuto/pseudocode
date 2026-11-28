/*
 * XREFs of Template_qqq @ 0x180126CD4
 * Callers:
 *     ?Run@CLogoCachePrePopulateTask@@UEAAJXZ @ 0x1800FD6B0 (-Run@CLogoCachePrePopulateTask@@UEAAJXZ.c)
 *     ?OnGetCountDone@CItemCollectionEventHandler@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x180124DC0 (-OnGetCountDone@CItemCollectionEventHandler@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?_FirePerfTrackFirstPageDurationEvents@CDeferredImageLoader@@AEAAXXZ @ 0x1802C8E0C (-_FirePerfTrackFirstPageDurationEvents@CDeferredImageLoader@@AEAAXXZ.c)
 *     ?_SwapVisuals@CTileView@@AEAAJMMMMM@Z @ 0x1802D9A48 (-_SwapVisuals@CTileView@@AEAAJMMMMM@Z.c)
 *     ?GetOriginalScaleFactor@CTileCacheTickle@@UEAAJIIPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x18031A960 (-GetOriginalScaleFactor@CTileCacheTickle@@UEAAJIIPEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qqq(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, int a4, char a5)
{
  _QWORD v6[6]; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+80h] [rbp+20h] BYREF
  int v8; // [rsp+88h] [rbp+28h] BYREF

  v8 = a4;
  v7 = a3;
  v6[0] = &v7;
  v6[1] = 4LL;
  v6[2] = &v8;
  v6[3] = 4LL;
  v6[4] = &a5;
  v6[5] = 4LL;
  return EtwEventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
