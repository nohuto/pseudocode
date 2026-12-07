/*
 * XREFs of _lambda_36c2e2de69895254d1f588e0e2700006_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_36c2e2de69895254d1f588e0e2700006___::Run
 * Callees:
 *     ??$VirtualDesktopSwitchPhase@AEAY0CC@$$CBG@VirtualDesktopTelemetry@VirtualDesktop@@SAXAEAY0CC@$$CBG@Z
 *     ??$VirtualDesktopSwitchPhase@AEAY0CE@$$CBG@VirtualDesktopTelemetry@VirtualDesktop@@SAXAEAY0CE@$$CBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_36c2e2de69895254d1f588e0e2700006_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  HRESULT v3; // ebx
  __int64 v4; // rcx
  wil::details::in1diag3 *v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  PCWSTR StringRawBuffer; // rax
  int v9; // eax
  int v10; // eax
  _BYTE v12[88]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  UINT32 length; // [rsp+90h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+10h] BYREF

  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    a1,
    (__int64)v12);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchPhase<unsigned short const (&)[36]>(v2);
  }
  ppv = 0LL;
  v3 = CoCreateInstance(&CLSID_DesktopWallpaper, 0LL, 4u, &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc, &ppv);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchPhase<unsigned short const (&)[34]>(v4);
  }
  v5 = retaddr;
  if ( v3 < 0 )
  {
    v6 = (unsigned int)v3;
    v7 = 1273LL;
LABEL_11:
    wil::details::in1diag3::_Log_Hr(
      v5,
      v7,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)v6);
    goto LABEL_12;
  }
  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 336), &length);
  v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, PCWSTR))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, StringRawBuffer);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1277LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v9);
  }
  v10 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 184LL))(ppv);
  v5 = retaddr;
  if ( v10 < 0 )
  {
    v6 = (unsigned int)v10;
    v7 = 1278LL;
    goto LABEL_11;
  }
LABEL_12:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v12);
  return 0LL;
}
