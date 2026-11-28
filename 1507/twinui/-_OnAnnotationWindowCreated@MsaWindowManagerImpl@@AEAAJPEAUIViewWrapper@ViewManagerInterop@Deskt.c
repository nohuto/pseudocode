/*
 * XREFs of ?_OnAnnotationWindowCreated@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18037ECBC
 * Callers:
 *     ?_OnViewEvent@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x18037F880 (-_OnViewEvent@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Inter.c)
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180012448 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800629A0 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Deskto.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ @ 0x180130E64 (-_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801C0DAC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@VModalWindowExperienceManager@@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@3@PEAUIClientWindowReadyForPresentationChangedEventArgs@67893@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@01@PEAVModalWindowExperienceManager@@P83@EAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@56789@@Z@Z @ 0x18025C6D4 (--$Callback@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop_ea_18025C6D4.c)
 *     ?_CleanAndRemoveView@MsaWindowManagerImpl@@AEAAX_K@Z @ 0x18037E768 (-_CleanAndRemoveView@MsaWindowManagerImpl@@AEAAX_K@Z.c)
 *     ?_FindUnassociatedMonitorViewMonitorInfo@MsaWindowManagerImpl@@AEAAJPEA_K@Z @ 0x18037E91C (-_FindUnassociatedMonitorViewMonitorInfo@MsaWindowManagerImpl@@AEAAJPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall MsaWindowManagerImpl::_OnAnnotationWindowCreated(
        MsaWindowManagerImpl *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  char *v7; // rsi
  int UnassociatedMonitorViewMonitorInfo; // eax
  int v9; // r12d
  __int64 v10; // rsi
  unsigned __int64 v11; // r13
  __int64 v12; // rsi
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  unsigned int v15; // eax
  volatile int *v16; // rdx
  volatile int *v17; // rdx
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v21; // [rsp+28h] [rbp-59h] BYREF
  __int64 v22; // [rsp+30h] [rbp-51h] BYREF
  int v23; // [rsp+38h] [rbp-49h] BYREF
  __int64 v24; // [rsp+40h] [rbp-41h] BYREF
  _RTL_CRITICAL_SECTION *v25[2]; // [rsp+48h] [rbp-39h] BYREF
  __int128 v26; // [rsp+58h] [rbp-29h] BYREF
  __int64 v27; // [rsp+68h] [rbp-19h]
  __int128 v28; // [rsp+78h] [rbp-9h]
  unsigned __int64 v29[2]; // [rsp+88h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v27 = -2LL;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v4 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2)(
         a2,
         &GUID_05e09815_e232_4cf4_8f2a_e5565368f312,
         &v24);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
    v6 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2)(
           a2,
           &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f,
           &v22);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1B4,
        (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        (const char *)(unsigned int)v6);
LABEL_31:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
      goto LABEL_32;
    }
    v21 = 0LL;
    v7 = (char *)this + 176;
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 176, (__int64)v25);
    UnassociatedMonitorViewMonitorInfo = MsaWindowManagerImpl::_FindUnassociatedMonitorViewMonitorInfo(this, v29);
    v9 = UnassociatedMonitorViewMonitorInfo;
    if ( UnassociatedMonitorViewMonitorInfo < 0 )
    {
      if ( UnassociatedMonitorViewMonitorInfo == -2147023728 )
      {
        (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, _QWORD))(*(_QWORD *)a2 + 120LL))(
          a2,
          0LL);
        goto LABEL_29;
      }
    }
    else
    {
      v10 = *((_QWORD *)this + 18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      v11 = 3 * v29[0];
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 56LL))(
             v10,
             *(unsigned int *)(*((_QWORD *)this + 27) + 24 * v29[0] + 8),
             &v21) < 0 )
      {
        MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        v12 = *((_QWORD *)this + 18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        v13 = (*(unsigned int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 56LL))(
                v12,
                *(unsigned int *)(*((_QWORD *)this + 27) + 8 * v11 + 8),
                &v21);
        v14 = 454LL;
LABEL_15:
        wil::details::in1diag3::Log_Hr(
          retaddr,
          v14,
          (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
          (const char *)v13);
        goto LABEL_29;
      }
      *(_QWORD *)&v26 = MsaWindowManagerImpl::_OnClientWindowReadyForPresentationChanged;
      DWORD2(v26) = 0;
      v28 = v26;
      Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,ModalWindowExperienceManager,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>(
        (volatile int **)&v26,
        (__int64)this);
      if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned __int64))(*(_QWORD *)v24 + 64LL))(
             v24,
             v26,
             *((_QWORD *)this + 27) + 8 * v11 + 16) < 0 )
      {
        MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64))(*(_QWORD *)v24 + 64LL))(
                v24,
                v26,
                *((_QWORD *)this + 27) + 8 * v11 + 16);
        wil::details::in1diag3::Log_Hr(
          retaddr,
          463LL,
          (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
          (const char *)v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(
          (_DWORD **)&v26,
          v16);
LABEL_29:
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v25);
        goto LABEL_30;
      }
      Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(
        (__int64 *)(*((_QWORD *)this + 27) + 8 * v11),
        (__int64)a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(
        (_DWORD **)&v26,
        v17);
      v7 = (char *)this + 176;
    }
    if ( v9 < 0 )
    {
      MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
      v13 = (unsigned int)v9;
      v14 = 474LL;
      goto LABEL_15;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v25);
    v23 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 48LL))(v21, &v23) >= 0 )
    {
      if ( !v23 )
      {
        Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)v7, (__int64)v25);
        MsaWindowManagerImpl::_CleanAndRemoveView(this, v29[0]);
        (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, _QWORD))(*(_QWORD *)a2 + 120LL))(
          a2,
          0LL);
        goto LABEL_29;
      }
      if ( (*(int (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v21 + 72LL))(v21, v29) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v22 + 32LL))(v22, v29) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 40LL))(v22, 7LL) >= 0 )
          {
            if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)a2 + 120LL))(
                   a2,
                   4LL) >= 0 )
            {
LABEL_30:
              v5 = 0;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
              goto LABEL_31;
            }
            MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
            v18 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)a2 + 120LL))(
                    a2,
                    4LL);
            v19 = 494LL;
          }
          else
          {
            MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
            v18 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 40LL))(v22, 7LL);
            v19 = 491LL;
          }
        }
        else
        {
          MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
          v18 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v22 + 32LL))(v22, v29);
          v19 = 487LL;
        }
      }
      else
      {
        MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        v18 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v21 + 72LL))(v21, v29);
        v19 = 484LL;
      }
    }
    else
    {
      MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
      v18 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 48LL))(v21, &v23);
      v19 = 479LL;
    }
    wil::details::in1diag3::Log_Hr(
      retaddr,
      v19,
      (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)v18);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1B1,
    (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  return v5;
}
