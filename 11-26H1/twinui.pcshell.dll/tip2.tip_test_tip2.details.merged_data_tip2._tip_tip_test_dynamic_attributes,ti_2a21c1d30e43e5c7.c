/*
 * XREFs of ?complete_and_fail@?$tip_test@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@QEAAXGPEBD@Z
 * Callers:
 *     ?__open_dynamic@?$tip_test@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@SA?AV12@IW4test_scope@2@PEAU_GUID@@@Z
 *     ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z
 * Callees:
 *     ?complete_without_lock@?$shared_data@$00$00$00@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD@Z
 */

void __fastcall tip2::tip_test<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::complete_and_fail(
        HSTRING_HEADER *a1,
        __int16 a2,
        __int64 a3)
{
  PVOID Reserved1; // rcx

  Reserved1 = a1->Reserved.Reserved1;
  if ( Reserved1 )
  {
    tip2::details::shared_data<1,1,1>::complete_without_lock((__int64)Reserved1 + 8, 3, a2, a3);
  }
}
