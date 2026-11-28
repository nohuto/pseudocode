/*
 * XREFs of ??0?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@QEAA@XZ @ 0x18031EED0
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180321128 (-ensure_data@-$tip_test@V-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@detail.c)
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x18012C2B4 (--0-$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 *     ??0_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAA@XZ @ 0x18031F054 (--0_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>(
        __int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1);
  _tip_TwinuiGuidedTourInitialAnchorLookupTest::_tip_TwinuiGuidedTourInitialAnchorLookupTest((_tip_TwinuiGuidedTourInitialAnchorLookupTest *)(a1 + 256));
  *(_DWORD *)(a1 + 480) = 1;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>::`vftable';
  result = a1;
  *(_QWORD *)(a1 + 488) = 0LL;
  return result;
}
