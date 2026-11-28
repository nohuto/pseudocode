/*
 * XREFs of ?SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D7DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005A250 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInter.c)
 *     ?Stop@?$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z @ 0x180065B80 (-Stop@-$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@VMsaWindowManagerImpl@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@3@PEAUIViewEventArgs@67893@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@@01@PEAVMsaWindowManagerImpl@@P83@EAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@56789@@Z@Z @ 0x1800D7070 (--$Callback@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell_ea_1800D7070.c)
 *     ??$Start@$$$V@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@SA?AV01@XZ @ 0x1800D720C (--$Start@$$$V@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1800D7360 (--1SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::SubscribeToServices(
        ModalWindowExperienceManager *this,
        struct IServiceProvider *a2)
{
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  char *v7; // r12
  __int64 v8; // rsi
  _DWORD *v9; // r14
  int v10; // eax
  volatile int *v11; // rdx
  void (__fastcall *v12)(_DWORD *); // rdi
  __int64 v14; // rdx
  __int128 v15; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-C0h]
  _QWORD v17[4]; // [rsp+50h] [rbp-B8h] BYREF
  volatile signed __int32 *v18[40]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v16 = -2LL;
  ModalExperienceManagerTelemetry::SubscribeToServicesActivity::Start<>((ModalExperienceManagerTelemetry::SubscribeToServicesActivity *)v18);
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)this + 19, (__int64)a2);
  v4 = *((_QWORD *)this + 19);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 18);
  v5 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v4 + 24LL))(
         v4,
         &SID_ViewEventDispatcher,
         &GUID_d251dadd_32f5_440a_9365_a19238173a2a,
         (char *)this + 144);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1CB,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_11;
  }
  *(_QWORD *)&v15 = ModalWindowExperienceManager::_OnViewEvent;
  DWORD2(v15) = 0;
  *(_OWORD *)&v17[1] = v15;
  v7 = (char *)this - 40;
  Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>,MsaWindowManagerImpl,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>(
    (volatile int **)&v15,
    (__int64)this - 40);
  v8 = *((_QWORD *)this + 18);
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)&v17[1],
    *((const WCHAR **)this + 15));
  v9 = (_DWORD *)v15;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, char *))(*(_QWORD *)v8 + 48LL))(
          v8,
          v15,
          0LL,
          v17[1],
          (char *)this + 128);
  v6 = v10;
  if ( v10 < 0 )
  {
    v14 = 466LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 35);
    v10 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
            a2,
            &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
            &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
            (char *)this + 280);
    v6 = v10;
    if ( v10 < 0 )
    {
      v14 = 468LL;
    }
    else
    {
      if ( this != (ModalWindowExperienceManager *)40 )
        v7 = (char *)this + 72;
      v10 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 35) + 40LL))(
              *((_QWORD *)this + 35),
              v7,
              (char *)this + 136);
      v6 = v10;
      if ( v10 >= 0 )
      {
        wil::ActivityBase<1,0,5>::Stop((__int64)v18);
        v6 = 0;
        goto LABEL_8;
      }
      v14 = 470LL;
    }
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v14,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v10);
LABEL_8:
  if ( v9 )
  {
    *(_QWORD *)&v15 = 0LL;
    v12 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL);
    if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v9,
        v11);
    else
      v12(v9);
  }
LABEL_11:
  ModalExperienceManagerTelemetry::SubscribeToServicesActivity::~SubscribeToServicesActivity(v18);
  return v6;
}
