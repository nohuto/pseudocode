/*
 * XREFs of ?SetNavPaneContextMenuOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z @ 0x1802E7130
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180217B90 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     SetNavPaneContextMenuShowNetworkOption @ 0x1802E7530 (SetNavPaneContextMenuShowNetworkOption.c)
 *     SetNavPaneContextMenuShowThisPCOption @ 0x1802E7550 (SetNavPaneContextMenuShowThisPCOption.c)
 *     ?SetCheckState@NavPanePinnedFolderOptionBase@@UEAAJH@Z @ 0x1803984C0 (-SetCheckState@NavPanePinnedFolderOptionBase@@UEAAJH@Z.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803B1A50 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1802E6C8C (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     BroadcastNavPaneSettingChangeAsync @ 0x1805399C8 (BroadcastNavPaneSettingChangeAsync.c)
 */

__int64 __fastcall SetNavPaneContextMenuOption(__int64 a1, int a2, int a3)
{
  int v5; // esi
  int v6; // eax
  char v8[4]; // [rsp+30h] [rbp-28h] BYREF
  int Buffer; // [rsp+34h] [rbp-24h] BYREF
  int v10; // [rsp+38h] [rbp-20h] BYREF

  v10 = 0;
  v8[0] = 0;
  v5 = a1;
  if ( (int)wil::wnf_query_nothrow<unsigned long>(a1, v8, &v10) >= 0 && v8[0] )
    v6 = v10 & ~(a2 | a3);
  else
    v6 = 0;
  if ( !v5 )
    a2 = a3;
  v10 = a2 | v6;
  Buffer = a2 | v6;
  RtlPublishWnfStateData(WNF_SHEL_FILE_EXPLORER_PINNED_FOLDERS, 0LL, &Buffer, 4u, 0LL);
  BroadcastNavPaneSettingChangeAsync(1LL);
  return 0LL;
}
