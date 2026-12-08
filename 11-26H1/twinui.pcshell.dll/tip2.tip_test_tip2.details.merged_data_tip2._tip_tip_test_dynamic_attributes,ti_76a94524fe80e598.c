/*
 * XREFs of ?__open_dynamic@?$tip_test@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@SA?AV12@IW4test_scope@2@PEAU_GUID@@@Z
 * Callers:
 *     ?OnCortanaHidden@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z
 * Callees:
 *     ?complete_and_fail@?$tip_test@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@QEAAXGPEBD@Z
 *     ?config_info@?$tip_test@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@QEAAAEAUtest_info@2@XZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?open_without_lock@?$shared_data@$00$00$00@details@tip2@@IEAAXPEAU_GUID@@@Z
 */

volatile signed __int32 **__fastcall tip2::tip_test<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::__open_dynamic(
        volatile signed __int32 **a1,
        volatile signed __int32 a2,
        __int64 a3,
        __int64 a4)
{
  volatile signed __int32 *v7; // rax
  wil::details::in1diag3 *v8; // rcx
  volatile signed __int32 **v9; // rbx
  __int64 v10; // r8

  *a1 = 0LL;
  v7 = tip2::tip_test<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::config_info(a1);
  *v7 = a2;
  *((_BYTE *)v7 + 16) = 2;
  if ( *a1 && tip2::details::shared_data<1,0,0>::has_ever_started((__int64)(*a1 + 2)) )
  {
    wil::details::in1diag3::FailFastImmediate_Unexpected(v8);
  }
  v9 = tip2::tip_test<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::ensure_data(a1);
  tip2::details::shared_data<1,1,1>::open_without_lock((__int64)(*v9 + 2), a4, v10);
  if ( ((*v9)[7] & 0xC000) != 0x4000 )
  {
    tip2::tip_test<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::complete_and_fail(
      (HSTRING_HEADER *)a1,
      16419,
      0LL);
  }
  return a1;
}
