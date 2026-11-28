/*
 * XREFs of ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ @ 0x1800FFA30
 * Callers:
 *     ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z @ 0x1800A6B04 (-GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z.c)
 *     ??1MenuSection@@QEAA@XZ @ 0x1800B6D70 (--1MenuSection@@QEAA@XZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1800B98C8 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800B9954 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ??1?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x1800FFA24 (--1-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802336D0 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1802340A8 (-SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU-$IIterable@W4RadialControlle.c)
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z @ 0x18023595C (-UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z.c)
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z @ 0x180235A5C (-UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x180236134 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180236208 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x180236590 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180236A90 (-_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180241178 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x18024153C (-GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z.c)
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z @ 0x180242930 (-ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z.c)
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x180242B60 (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z.c)
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x180242DC4 (-SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialC.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x1802430A8 (-SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x1802322CC (--$_Destroy_range@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@A.c)
 */

__int64 __fastcall std::vector<InputDialMenuItem>::_Tidy(InputDialMenuItem **a1)
{
  InputDialMenuItem *v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<InputDialMenuItem>>(v2);
    result = std::_Deallocate<16>(*a1, 8 * ((a1[2] - *a1) >> 3));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
