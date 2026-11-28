/*
 * XREFs of Template_zqq @ 0x1800FC2F4
 * Callers:
 *     ?GetEntryID@CTileCacheLogoRWBase@@UEAAJPEBGPEAI@Z @ 0x1800FC950 (-GetEntryID@CTileCacheLogoRWBase@@UEAAJPEBGPEAI@Z.c)
 *     ?Run@CLogoCachePrePopulateTask@@UEAAJXZ @ 0x1800FD6B0 (-Run@CLogoCachePrePopulateTask@@UEAAJXZ.c)
 *     ?_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z @ 0x1800FDAD0 (-_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z.c)
 *     ?_AddEntry@CTileCacheLogo@@MEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z @ 0x1800FF240 (-_AddEntry@CTileCacheLogo@@MEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z.c)
 *     ?GetEntryID@CTileCacheLogo@@UEAAJPEBGPEAI@Z @ 0x1800FF3D0 (-GetEntryID@CTileCacheLogo@@UEAAJPEBGPEAI@Z.c)
 *     ?GetEntryID@CTileCacheStartView@@UEAAJPEBGPEAI@Z @ 0x18031A240 (-GetEntryID@CTileCacheStartView@@UEAAJPEBGPEAI@Z.c)
 *     ?_AddEntry@CTileCacheStartView@@MEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z @ 0x18031E160 (-_AddEntry@CTileCacheStartView@@MEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z.c)
 *     ?_AddEntry@CTileCacheTickle@@MEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z @ 0x18031E230 (-_AddEntry@CTileCacheTickle@@MEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z.c)
 *     ?OnLoadFailure@CTileNotificationMonitor@@UEAAJPEBGIHJ@Z @ 0x18032D6E0 (-OnLoadFailure@CTileNotificationMonitor@@UEAAJPEBGIHJ@Z.c)
 *     ?OnPreloadCompleted@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H_KKJ@Z @ 0x18032E170 (-OnPreloadCompleted@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H_KKJ@.c)
 *     ?_ProcessBadgeNotificationData@CTileNotificationMonitor@@AEAAJPEBGIU_FILETIME@@PEAUIStream@@@Z @ 0x1803302A0 (-_ProcessBadgeNotificationData@CTileNotificationMonitor@@AEAAJPEBGIU_FILETIME@@PEAUIStream@@@Z.c)
 *     ?_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSpace@@_N@Z @ 0x180350C58 (-_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSp.c)
 *     ?TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z @ 0x180353830 (-TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z.c)
 *     ?TriggerTileToTileAnimation@CAppSpaceAnimator@@QEAAJW4TILE_DYNAMIC_MODE@@PEAVCAppSpaceElement@@UTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x180353BB0 (-TriggerTileToTileAnimation@CAppSpaceAnimator@@QEAAJW4TILE_DYNAMIC_MODE@@PEAVCAppSpaceElement@@U.c)
 *     ?_FinishTileUpdate@CAppSpaceAnimator@@AEAAJXZ @ 0x180354078 (-_FinishTileUpdate@CAppSpaceAnimator@@AEAAJXZ.c)
 *     ?_TriggerUpdateAnimation@CDesktopAppSpaceElement@@AEAAJAEBVCValuePtr@@0@Z @ 0x18035C830 (-_TriggerUpdateAnimation@CDesktopAppSpaceElement@@AEAAJAEBVCValuePtr@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zqq(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, int a4, char a5)
{
  __int64 v5; // rax
  int v6; // ecx
  const wchar_t *v7; // rax
  const wchar_t *v9; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+28h] [rbp-38h]
  int v11; // [rsp+2Ch] [rbp-34h]
  int *v12; // [rsp+30h] [rbp-30h]
  __int64 v13; // [rsp+38h] [rbp-28h]
  char *v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+48h] [rbp-18h]
  int v16; // [rsp+88h] [rbp+28h] BYREF

  v16 = a4;
  if ( a3 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a3[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v10 = v6;
  v7 = L"NULL";
  if ( a3 )
    v7 = a3;
  v11 = 0;
  v9 = v7;
  v13 = 4LL;
  v12 = &v16;
  v15 = 4LL;
  v14 = &a5;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 3u, (PEVENT_DATA_DESCRIPTOR)&v9);
}
