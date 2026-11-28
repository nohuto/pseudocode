/*
 * XREFs of ??0?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x18031EC2C
 * Callers:
 *     ??$tip_make_shared_nothrow@V?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@AEAPEAU_GUID@@@details@tip2@@YA?AV?$com_ptr_t@V?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@AEAPEAU_GUID@@@Z @ 0x18031EAF8 (--$tip_make_shared_nothrow@V-$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@detail.c)
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x18012C2B4 (--0-$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z @ 0x1801FBC8C (-open_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z.c)
 *     ??0_tip_TwinuiGuidedTourAnchorValidationTest@@QEAA@XZ @ 0x18031EFD4 (--0_tip_TwinuiGuidedTourAnchorValidationTest@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // r8

  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1);
  _tip_TwinuiGuidedTourAnchorValidationTest::_tip_TwinuiGuidedTourAnchorValidationTest((_tip_TwinuiGuidedTourAnchorValidationTest *)(a1 + 256));
  *(_DWORD *)(a1 + 432) = 1;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>::`vftable';
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  tip2::details::shared_data<1,0,0>::open_without_lock(a1 + 8, a2, v4);
  return a1;
}
