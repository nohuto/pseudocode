/*
 * XREFs of ??0?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
 *     ??0_tip_BootToCloudPCTest@@QEAA@XZ
 */

__int64 __fastcall tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>(
        __int64 a1)
{
  __int128 v3; // [rsp+20h] [rbp-60h]
  _OWORD v4[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  *(_QWORD *)&v3 = 0x4015027B8CA5LL;
  *((_QWORD *)&v3 + 1) = "BootToCloudPCTest";
  v4[0] = v3;
  v4[1] = 0x601uLL;
  v4[2] = 0uLL;
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1, (__int64)v4);
  _tip_BootToCloudPCTest::_tip_BootToCloudPCTest((_tip_BootToCloudPCTest *)(a1 + 256));
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>::`vftable';
  *(_DWORD *)(a1 + 368) = 1;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  return a1;
}
