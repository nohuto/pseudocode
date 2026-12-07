/*
 * XREFs of ??0?$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@RecycleBinVerbTip@@Vtest_data_basic@tip2@@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@RecycleBinVerbTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@RecycleBinVerbTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 * Callees:
 *     ??0?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
 */

__int64 __fastcall tip2::details::merged_data<RecycleBinVerbTip::_tip_DeletedFileVerbRegistrationTest_attributes,tip2::test_data_basic>::merged_data<RecycleBinVerbTip::_tip_DeletedFileVerbRegistrationTest_attributes,tip2::test_data_basic>(
        __int64 a1)
{
  _DWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF
  const char *v4; // [rsp+28h] [rbp-30h]
  __int16 v5; // [rsp+30h] [rbp-28h]
  int v6; // [rsp+32h] [rbp-26h]
  __int16 v7; // [rsp+36h] [rbp-22h]
  void *v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]
  void *v10; // [rsp+48h] [rbp-10h]

  v3[0] = 61603669;
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  v3[1] = 180480;
  v4 = "DeletedFileVerbRegistrationTest";
  v5 = 257;
  v6 = 0;
  v7 = 0;
  v8 = &`RecycleBinVerbTip::_tip_DeletedFileVerbRegistrationTest_attributes::__flags_all_set'::`2'::args;
  v9 = 0LL;
  v10 = &`RecycleBinVerbTip::_tip_DeletedFileVerbRegistrationTest_attributes::__flags_all_clear'::`2'::args;
  tip2::details::shared_data<0,0,1>::shared_data<0,0,1>(a1 + 8, a1, (__int64)v3);
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>::`vftable';
  *(_DWORD *)(a1 + 336) = 1;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 256) = a1 + 16;
  return a1;
}
