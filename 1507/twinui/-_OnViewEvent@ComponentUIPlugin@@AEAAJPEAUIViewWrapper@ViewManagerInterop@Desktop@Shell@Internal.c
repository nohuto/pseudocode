/*
 * XREFs of ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180501B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800629A0 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Deskto.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z @ 0x1800713C0 (--0-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z.c)
 *     ??$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x18007140C (--$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@VModalWindowExperienceManager@@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@3@PEAUIClientWindowReadyForPresentationChangedEventArgs@67893@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@01@PEAVModalWindowExperienceManager@@P83@EAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@56789@@Z@Z @ 0x18025C6D4 (--$Callback@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop_ea_18025C6D4.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x1805017D0 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 *     ?GetTokenClientWindowReadyForPresentationChangedForComponent@HostComponentManager@@QEAAJIPEAUEventRegistrationToken@@@Z @ 0x180502A38 (-GetTokenClientWindowReadyForPresentationChangedForComponent@HostComponentManager@@QEAAJIPEAUEve.c)
 *     ?RegisterHostComponentPair@HostComponentManager@@QEAAJAEBUHostIdentifier@@KPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180502BF0 (-RegisterHostComponentPair@HostComponentManager@@QEAAJAEBUHostIdentifier@@KPEAUIViewWrapper@View.c)
 *     ?SetTokenClientWindowReadyForPresentationChangedForComponent@HostComponentManager@@QEAAJIUEventRegistrationToken@@@Z @ 0x180502DB0 (-SetTokenClientWindowReadyForPresentationChangedForComponent@HostComponentManager@@QEAAJIUEventR.c)
 *     ?UnregisterComponent@HostComponentManager@@QEAAJI@Z @ 0x180502E2C (-UnregisterComponent@HostComponentManager@@QEAAJI@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall ComponentUIPlugin::_OnViewEvent(
        ComponentUIPlugin *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  volatile int *v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  volatile int *v17; // rdx
  volatile int *v18; // rdx
  volatile int *v19; // rdx
  HostComponentManager *v20; // rsi
  int TokenClientWindowReadyForPresentationChangedForComponent; // eax
  __int64 v22; // rdx
  unsigned int v24[4]; // [rsp+20h] [rbp-99h] BYREF
  __int128 v25; // [rsp+30h] [rbp-89h] BYREF
  __int64 v26; // [rsp+40h] [rbp-79h] BYREF
  _RTL_CRITICAL_SECTION *v27; // [rsp+48h] [rbp-71h] BYREF
  int v28; // [rsp+50h] [rbp-69h] BYREF
  __int64 v29; // [rsp+58h] [rbp-61h] BYREF
  unsigned int v30; // [rsp+60h] [rbp-59h] BYREF
  CActionCenterExperienceManager *v31; // [rsp+68h] [rbp-51h] BYREF
  int v32; // [rsp+70h] [rbp-49h] BYREF
  EventRegistrationToken v33; // [rsp+78h] [rbp-41h] BYREF
  __int64 v34; // [rsp+80h] [rbp-39h]
  __int128 v35; // [rsp+90h] [rbp-29h]
  HSTRING_HEADER v36; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v37; // [rsp+B8h] [rbp-1h]
  HSTRING_HEADER v38; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v39; // [rsp+D8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v34 = -2LL;
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v6 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2)(
         a2,
         &GUID_05e09815_e232_4cf4_8f2a_e5565368f312,
         &v26);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 221LL;
LABEL_38:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_40;
  }
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v32);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 224LL;
    goto LABEL_38;
  }
  if ( v32 )
  {
    if ( v32 != 4 )
      goto LABEL_39;
    v24[0] = 0;
    v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, unsigned int *))(*(_QWORD *)a2 + 48LL))(
           a2,
           v24);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 280LL;
      goto LABEL_38;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 120, (__int64)&v27);
    v20 = (ComponentUIPlugin *)((char *)this + 184);
    TokenClientWindowReadyForPresentationChangedForComponent = HostComponentManager::GetTokenClientWindowReadyForPresentationChangedForComponent(
                                                                 v20,
                                                                 v24[0],
                                                                 &v33);
    v7 = TokenClientWindowReadyForPresentationChangedForComponent;
    if ( TokenClientWindowReadyForPresentationChangedForComponent >= 0 )
    {
      TokenClientWindowReadyForPresentationChangedForComponent = HostComponentManager::SetTokenClientWindowReadyForPresentationChangedForComponent(
                                                                   v20,
                                                                   v24[0],
                                                                   0LL);
      v7 = TokenClientWindowReadyForPresentationChangedForComponent;
      if ( TokenClientWindowReadyForPresentationChangedForComponent >= 0 )
      {
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v27);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 72LL))(v26, v33.value);
        v6 = HostComponentManager::UnregisterComponent(v20, v24[0]);
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 292LL;
          goto LABEL_38;
        }
        goto LABEL_39;
      }
      v22 = 288LL;
    }
    else
    {
      v22 = 285LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v22,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)TokenClientWindowReadyForPresentationChangedForComponent);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v27);
    goto LABEL_40;
  }
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)a2 + 120LL))(
         a2,
         4LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 229LL;
    goto LABEL_38;
  }
  v28 = 0;
  v30 = 0;
  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *, __int64 *))(*(_QWORD *)a3 + 56LL))(
    a3,
    &v29);
  ATL::CComPtr<IWICImagingFactory>::CComPtr<IWICImagingFactory>(&v31, v29);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, (const WCHAR **)&off_1806A77B8);
  v10 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned int>(&v31, v39, v9, (__int64)&v28);
  v7 = v10;
  if ( v10 >= 0 )
  {
    v24[0] = 0;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, (const WCHAR **)&off_1806A77C0);
    v13 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned int>(&v31, v37, v12, (__int64)v24);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 245LL;
LABEL_19:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v13);
LABEL_25:
      v37 = 0LL;
      goto LABEL_26;
    }
    v13 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, unsigned int *))(*(_QWORD *)a2 + 48LL))(
            a2,
            &v30);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 248LL;
      goto LABEL_19;
    }
    LODWORD(v25) = 1;
    if ( v28 )
    {
      DWORD1(v25) = v28;
    }
    else
    {
      DWORD1(v25) = v24[0];
      ComponentUIPlugin::_MonitorViewlessHostForCrashes(this, v24[0]);
    }
    v13 = HostComponentManager::RegisterHostComponentPair(
            (ComponentUIPlugin *)((char *)this + 184),
            (const struct HostIdentifier *)&v25,
            v24[0],
            a2);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 264LL;
      goto LABEL_19;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 120, (__int64)&v27);
    *(_QWORD *)&v25 = ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged;
    DWORD2(v25) = 0;
    v35 = v25;
    Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,ModalWindowExperienceManager,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>(
      (volatile int **)&v25,
      (__int64)this);
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, EventRegistrationToken *))(*(_QWORD *)v26 + 64LL))(v26, v25, &v33);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 271LL;
LABEL_24:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v16,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(
        (_DWORD **)&v25,
        v18);
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v27);
      goto LABEL_25;
    }
    v15 = HostComponentManager::SetTokenClientWindowReadyForPresentationChangedForComponent(
            (ComponentUIPlugin *)((char *)this + 184),
            v30,
            v33);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 272LL;
      goto LABEL_24;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(
      (_DWORD **)&v25,
      v17);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v27);
    v37 = 0LL;
    v39 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v31, v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
LABEL_39:
    v7 = 0;
    goto LABEL_40;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xF0,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)v10);
LABEL_26:
  v39 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v31, v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return v7;
}
