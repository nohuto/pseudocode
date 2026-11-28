/*
 * XREFs of ??0?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801F29CC
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1801FB258 (-ensure_data@-$tip_test@V-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2.c)
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x18012C2B4 (--0-$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>(
        __int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1);
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>::`vftable';
  *(_DWORD *)(a1 + 280) = 0;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  result = a1;
  *(_WORD *)(a1 + 284) = 0;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_DWORD *)(a1 + 288) = 1;
  return result;
}
