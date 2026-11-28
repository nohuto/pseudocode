/*
 * XREFs of ?complete_without_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ @ 0x1800DAE38
 * Callers:
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z @ 0x1801C8FA0 (-_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z.c)
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x180277598 (-_RemoveDesktopSpotlightIcon@@YAJ_N@Z.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAAXXZ @ 0x180277EFC (-complete@-$tip_test@V-$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basi.c)
 *     ?GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18040C040 (-GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     CDesktopSpotlightNextContextMenuVerb_CreateInstance @ 0x1804F1E40 (CDesktopSpotlightNextContextMenuVerb_CreateInstance.c)
 * Callees:
 *     ?complete_helper@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z @ 0x1800DAE8C (-complete_helper@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@.c)
 */

void __fastcall tip2::details::shared_data<0,0,1>::complete_without_lock(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rdi

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  tip2::details::shared_data<0,0,1>::complete_helper(a1);
  if ( v1 )
    LeaveCriticalSection(v1);
}
