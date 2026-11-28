/*
 * XREFs of Template_qt @ 0x18012F2BC
 * Callers:
 *     ?ActiveZBandChangedForMonitor@CImmersiveLauncher@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800E3BA0 (-ActiveZBandChangedForMonitor@CImmersiveLauncher@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_RE.c)
 *     ?s_CreateInstance@CTileCacheManager@@SAJ_NW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAPEAUITileCacheManager@@@Z @ 0x18012F1C4 (-s_CreateInstance@CTileCacheManager@@SAJ_NW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAPEAUI.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180276068 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 *     ?OnAutoAnimateTiles@CTickle@@QEAAJXZ @ 0x1802F0928 (-OnAutoAnimateTiles@CTickle@@QEAAJXZ.c)
 *     ?_ReorderCacheFiles@CTileCacheManager@@AEAAJXZ @ 0x18031FBB4 (-_ReorderCacheFiles@CTileCacheManager@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qt(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, int a4)
{
  int *v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+28h] [rbp-30h]
  int v7; // [rsp+2Ch] [rbp-2Ch]
  int *v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]
  int v11; // [rsp+70h] [rbp+18h] BYREF
  int v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = a4;
  v11 = a3;
  v5 = &v11;
  v7 = 0;
  v6 = 4;
  v8 = &v12;
  v10 = 0;
  v9 = 4;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 2u, (PEVENT_DATA_DESCRIPTOR)&v5);
}
