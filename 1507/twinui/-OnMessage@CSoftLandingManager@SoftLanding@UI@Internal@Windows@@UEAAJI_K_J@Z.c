/*
 * XREFs of ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x1804AD7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180061C7C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800F9578 (-ContinueOnCurrentThread@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UINotificationActivationCallback@@U?$InterfaceList@UIWpnToastFeedback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180482390 (-Release@-$RuntimeClass@U-$InterfaceList@UINotificationActivationCallback@@U-$Inter_ea_180482390.c)
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x1804A78C4 (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804B0388 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::OnMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        volatile int *a2,
        int a3)
{
  __int64 v4; // rax
  unsigned int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // edi
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  unsigned int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rcx
  const unsigned __int16 *StringRawBuffer; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v15[96]; // [rsp+28h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  HSTRING newString; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v18; // [rsp+98h] [rbp+10h] BYREF

  if ( (_DWORD)a2 == *((_DWORD *)this + 6) )
  {
    v4 = *((_QWORD *)this + 6);
    if ( v4 && *(_DWORD *)(v4 + 176) == a3 )
    {
      wil::ActivityBase<1,70368744177664,5>::ContinueOnCurrentThread(
        (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 80),
        (wil::ActivityThreadWatcher *)v15);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v15);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)this + 9,
        0LL);
      v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8));
      v6 = *((_QWORD *)this + 6);
      v7 = v5;
      if ( (*(_BYTE *)(v6 + 164) & 2) != 0 || (*(_BYTE *)(v6 + 108) & 2) != 0 || !v5 )
      {
        v11 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)v6);
        if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147319765 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x12A,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
            (const char *)v11);
      }
      else
      {
        newString = 0LL;
        v8 = WindowsDuplicateString(*(HSTRING *)(v6 + 48), &newString);
        v9 = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x130,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
            (const char *)(unsigned int)v8);
          Windows::Internal::String::~String(&newString);
          return v9;
        }
        v18 = v7;
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(newString, 0LL);
        SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(&StringRawBuffer, &v18);
        Windows::Internal::String::~String(&newString);
      }
      wil::ActivityBase<1,70368744177664,5>::Stop((__int64)this + 80, 0);
    }
  }
  else if ( (_DWORD)a2 == *((_DWORD *)this + 8) )
  {
    v12 = *((_QWORD *)this + 6);
    if ( v12 )
    {
      if ( a3 == *(_DWORD *)(v12 + 176) )
      {
        v13 = *((_QWORD *)this + 6);
        *((_QWORD *)this + 6) = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INotificationActivationCallback,Microsoft::WRL::Details::InterfaceList<IWpnToastFeedback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v13,
          a2);
      }
    }
  }
  return 0LL;
}
