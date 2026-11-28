/*
 * XREFs of ??0?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x1801F2710
 * Callers:
 *     ??$tip_make_shared_nothrow@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@AEAPEAU_GUID@@@details@tip2@@YA?AV?$com_ptr_t@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@AEAPEAU_GUID@@@Z @ 0x1801F24B0 (--$tip_make_shared_nothrow@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@AEAPEAU_.c)
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x18012C2B4 (--0-$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z @ 0x1801FBC8C (-open_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1);
  *(_WORD *)(a1 + 272) = 0;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>::`vftable';
  *(_BYTE *)(a1 + 274) = 0;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  *(_DWORD *)(a1 + 280) = 1;
  *(_QWORD *)(a1 + 288) = 0LL;
  tip2::details::shared_data<1,0,0>::open_without_lock(a1 + 8, a2);
  return a1;
}
