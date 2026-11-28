/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801F3130
 * Callers:
 *     ?EnsureShareExperienceCallbacks@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801F40E8 (-EnsureShareExperienceCallbacks@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F6A50 (-OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18013AF98 (-end_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?Release@?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@AEAAKXZ @ 0x1801F7BC0 (-Release@-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>(
        void **a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<1,0,0>::end_update((__int64)v2 + 8);
    v3 = *a1;
    *a1 = 0LL;
    if ( v3 )
      tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>::Release(v3);
  }
  return wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>,wil::err_returncode_policy>(a1);
}
