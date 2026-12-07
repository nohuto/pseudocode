/*
 * XREFs of ?complete@?$tip_test@V?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAAXXZ
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 * Callees:
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ
 */

void __fastcall tip2::tip_test<tip2::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip2::test_data_basic>>::complete(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    tip2::details::shared_data<0,0,1>::complete_without_lock(v1 + 8);
  }
}
