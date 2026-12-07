/*
 * XREFs of ??0?$merged_data@U_tip_LaunchRemoteSystemSettingsTipTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z
 * Callers:
 *     ??$tip_make_shared_nothrow@V?$merged_data@U_tip_LaunchRemoteSystemSettingsTipTest@@U1@@details@tip2@@AEAPEAU_GUID@@@details@tip2@@YA?AV?$com_ptr_t@V?$merged_data@U_tip_LaunchRemoteSystemSettingsTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@AEAPEAU_GUID@@@Z
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
 *     ??0_tip_LaunchRemoteSystemSettingsTipTest@@QEAA@XZ
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z
 */

__int64 __fastcall tip2::details::merged_data<_tip_LaunchRemoteSystemSettingsTipTest,_tip_LaunchRemoteSystemSettingsTipTest>::merged_data<_tip_LaunchRemoteSystemSettingsTipTest,_tip_LaunchRemoteSystemSettingsTipTest>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // r8
  __int128 v6; // [rsp+20h] [rbp-60h]
  _OWORD v7[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  *(_QWORD *)&v6 = 0x40150293F75ELL;
  *((_QWORD *)&v6 + 1) = "LaunchRemoteSystemSettingsTipTest";
  v7[0] = v6;
  v7[1] = 0x101uLL;
  v7[2] = 0uLL;
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1, (__int64)v7);
  _tip_LaunchRemoteSystemSettingsTipTest::_tip_LaunchRemoteSystemSettingsTipTest((_tip_LaunchRemoteSystemSettingsTipTest *)(a1 + 256));
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_LaunchRemoteSystemSettingsTipTest,_tip_LaunchRemoteSystemSettingsTipTest>::`vftable';
  *(_DWORD *)(a1 + 344) = 1;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  tip2::details::shared_data<1,0,0>::open_without_lock(a1 + 8, a2, v4);
  return a1;
}
