/*
 * XREFs of Template_zqqq @ 0x180330F48
 * Callers:
 *     ?_ProcessBadgeNotification@CTileNotificationMonitor@@AEAAJPEAUITileNotification@@@Z @ 0x180330184 (-_ProcessBadgeNotification@CTileNotificationMonitor@@AEAAJPEAUITileNotification@@@Z.c)
 *     ?_ProcessTileNotification@CTileNotificationMonitor@@AEAAJPEAUITileNotification@@@Z @ 0x1803306EC (-_ProcessTileNotification@CTileNotificationMonitor@@AEAAJPEAUITileNotification@@@Z.c)
 *     ?_CopyEntryBetweenCaches@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@0_N@Z @ 0x180350600 (-_CopyEntryBetweenCaches@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@0_N@Z.c)
 *     ?_CopyToStartViewCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@W4TILE_LAYOUT_SIZE@@_NAEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG26@Z @ 0x1803512B8 (-_CopyToStartViewCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@W4TILE_LAYOUT_SIZE@@_NAEBU.c)
 *     ?_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG16@Z @ 0x180351984 (-_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTIL.c)
 *     ?_PaintFromTickleCache@CAppSpaceElement@@AEAAJPEAUITileCacheTickle@@PEAUHDC__@@PEBUtagRECT@@_N@Z @ 0x1803531BC (-_PaintFromTickleCache@CAppSpaceElement@@AEAAJPEAUITileCacheTickle@@PEAUHDC__@@PEBUtagRECT@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zqqq(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, int a4, char a5, char a6)
{
  __int64 v6; // rax
  int v7; // ecx
  const wchar_t *v8; // rax
  const wchar_t *v10; // [rsp+20h] [rbp-50h] BYREF
  int v11; // [rsp+28h] [rbp-48h]
  int v12; // [rsp+2Ch] [rbp-44h]
  int *v13; // [rsp+30h] [rbp-40h]
  __int64 v14; // [rsp+38h] [rbp-38h]
  char *v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-28h]
  char *v17; // [rsp+50h] [rbp-20h]
  __int64 v18; // [rsp+58h] [rbp-18h]
  int v19; // [rsp+98h] [rbp+28h] BYREF

  v19 = a4;
  if ( a3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a3[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v11 = v7;
  v8 = L"NULL";
  if ( a3 )
    v8 = a3;
  v12 = 0;
  v10 = v8;
  v13 = &v19;
  v15 = &a5;
  v17 = &a6;
  v14 = 4LL;
  v16 = 4LL;
  v18 = 4LL;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 4u, (PEVENT_DATA_DESCRIPTOR)&v10);
}
