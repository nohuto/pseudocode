/*
 * XREFs of _lambda_1291968fb83f259648bb5e64a22d88d4_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_3a8d0027d1952a7291fc0ed058a1ccdb___::Run
 * Callees:
 *     ??$VirtualDesktopSwitchPhase@AEAY0CC@$$CBG@VirtualDesktopTelemetry@VirtualDesktop@@SAXAEAY0CC@$$CBG@Z
 *     ??$VirtualDesktopSwitchPhase@AEAY0CE@$$CBG@VirtualDesktopTelemetry@VirtualDesktop@@SAXAEAY0CE@$$CBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_1291968fb83f259648bb5e64a22d88d4_::operator()(HSTRING **a1)
{
  __int64 v2; // rcx
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  PCWSTR StringRawBuffer; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  UINT32 length; // [rsp+48h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchPhase<unsigned short const (&)[36]>(v2);
  }
  ppv = 0LL;
  v3 = CoCreateInstance(&CLSID_DesktopWallpaper, 0LL, 4u, &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc, &ppv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
    {
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchPhase<unsigned short const (&)[34]>(v6);
    }
    length = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(**a1, &length);
    v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, PCWSTR))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, StringRawBuffer);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 184LL))(ppv);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v4 = 0;
        goto LABEL_13;
      }
      v5 = 1326LL;
    }
    else
    {
      v5 = 1316LL;
    }
  }
  else
  {
    v5 = 1306LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
    (const char *)(unsigned int)v3);
LABEL_13:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return v4;
}
