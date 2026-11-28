/*
 * XREFs of WluiiShutdownImpl @ 0x1400A7B64
 * Callers:
 *     WluiiWaitForServer @ 0x140010110 (WluiiWaitForServer.c)
 *     WluiiStartupImpl @ 0x140010270 (WluiiStartupImpl.c)
 *     WluiWaitForLockScreenDismiss @ 0x1400320B0 (WluiWaitForLockScreenDismiss.c)
 *     WluiReleaseContext @ 0x140032A7C (WluiReleaseContext.c)
 *     WluiShutdown @ 0x140035B98 (WluiShutdown.c)
 *     WluiReleaseUI @ 0x140040FE0 (WluiReleaseUI.c)
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140032480 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WluiiDestroySharedEvents@@YAXXZ @ 0x14003B0C0 (-WluiiDestroySharedEvents@@YAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@@@details@wil@@QEAA_NXZ @ 0x1400940C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogo_ea_1400940C4.c)
 *     ??$LogonUITermination@AEB_KAEA_N@WinlogonCoreProvider@@SAXAEB_KAEA_N@Z @ 0x1400A73A0 (--$LogonUITermination@AEB_KAEA_N@WinlogonCoreProvider@@SAXAEB_KAEA_N@Z.c)
 *     IsPostMortemDebuggerEnabledOnSystem @ 0x1400A7704 (IsPostMortemDebuggerEnabledOnSystem.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonUINotTerminatedIfBeingDebugged@@@details@wil@@QEAA_NXZ @ 0x1400A7D64 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonUINotTerminatedIfBeingDebugg.c)
 *     WluiIsLogonUIBeingDebugged @ 0x1400A8220 (WluiIsLogonUIBeingDebugged.c)
 */

__int64 __fastcall WluiiShutdownImpl(int a1)
{
  unsigned __int32 v2; // edi
  DWORD v3; // ebx
  unsigned __int64 v5[3]; // [rsp+30h] [rbp-18h] BYREF
  char v6; // [rsp+70h] [rbp+28h] BYREF
  int Buffer; // [rsp+78h] [rbp+30h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp+38h] BYREF
  _FILETIME v9; // [rsp+88h] [rbp+40h] BYREF

  WLEventWrite(&WLEvt_WluiServerShutdown_Start);
  if ( Binding )
  {
    v2 = RpcBindingFree(&Binding);
    Binding = 0LL;
  }
  else
  {
    v2 = 0;
  }
  dword_1400E17C0 = 0;
  if ( a1 )
  {
    Buffer = 0;
    v2 = RtlPublishWnfStateData(_wnfState, 0LL, &Buffer, 4u, 0LL);
    if ( hTargetProcessHandle )
    {
      SystemTimeAsFileTime = 0LL;
      v9 = 0LL;
      v6 = 0;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v3 = 10000;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::GetImpl'::`2'::impl) )
      {
        if ( dword_1400E17A0 )
          v3 = dword_1400E17A0;
        if ( (unsigned int)WluiIsLogonUIBeingDebugged() && !(unsigned int)IsPostMortemDebuggerEnabledOnSystem() )
          v3 = -1;
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonUINotTerminatedIfBeingDebugged>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LogonUINotTerminatedIfBeingDebugged>::GetImpl'::`2'::impl)
          && (unsigned int)WluiIsLogonUIBeingDebugged() )
        {
          v3 = -1;
        }
      }
      if ( WaitForSingleObject(hTargetProcessHandle, v3) )
      {
        v6 = 1;
        TerminateProcess(hTargetProcessHandle, 0);
      }
      GetSystemTimeAsFileTime(&v9);
      v5[0] = (v9.dwLowDateTime
             + ((v9.dwHighDateTime - (unsigned __int64)SystemTimeAsFileTime.dwHighDateTime) << 32)
             - SystemTimeAsFileTime.dwLowDateTime)
            / 0x2710;
      WinlogonCoreProvider::LogonUITermination<unsigned __int64 const &,bool &>((__int64 *)v5, &v6);
      CloseHandle(hTargetProcessHandle);
      hTargetProcessHandle = 0LL;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
        dword_1400E17BC = 0;
    }
    NtDeleteWnfStateName(&_wnfState);
  }
  WluiiDestroySharedEvents();
  WLEventWrite(&WLEvt_WluiServerShutdown_Stop);
  return v2;
}
