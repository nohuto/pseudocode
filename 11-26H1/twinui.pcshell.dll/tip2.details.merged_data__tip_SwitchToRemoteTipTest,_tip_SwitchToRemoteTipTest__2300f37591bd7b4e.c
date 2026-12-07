/*
 * XREFs of ??0?$merged_data@U_tip_SwitchToRemoteTipTest@@U1@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SwitchToRemoteTipTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SwitchToRemoteTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
 *     ??0_tip_SwitchToRemoteTipTest@@QEAA@XZ
 */

__int64 __fastcall tip2::details::merged_data<_tip_SwitchToRemoteTipTest,_tip_SwitchToRemoteTipTest>::merged_data<_tip_SwitchToRemoteTipTest,_tip_SwitchToRemoteTipTest>(
        __int64 a1)
{
  __int128 v3; // [rsp+20h] [rbp-60h]
  _OWORD v4[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  *(_QWORD *)&v3 = 0x4015028D7A80LL;
  *((_QWORD *)&v3 + 1) = "SwitchToRemoteTipTest";
  v4[0] = v3;
  v4[1] = 0x501uLL;
  v4[2] = 0uLL;
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1, (__int64)v4);
  _tip_SwitchToRemoteTipTest::_tip_SwitchToRemoteTipTest((_tip_SwitchToRemoteTipTest *)(a1 + 256));
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_SwitchToRemoteTipTest,_tip_SwitchToRemoteTipTest>::`vftable';
  *(_DWORD *)(a1 + 392) = 1;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  return a1;
}
