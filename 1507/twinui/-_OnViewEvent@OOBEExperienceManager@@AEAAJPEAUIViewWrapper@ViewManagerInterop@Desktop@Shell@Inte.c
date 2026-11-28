/*
 * XREFs of ?_OnViewEvent@OOBEExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x1804F36F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800629A0 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Deskto.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@VModalWindowExperienceManager@@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@3@PEAUIClientWindowReadyForPresentationChangedEventArgs@67893@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@01@PEAVModalWindowExperienceManager@@P83@EAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@56789@@Z@Z @ 0x18025C6D4 (--$Callback@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop_ea_18025C6D4.c)
 *     ??4?$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1804F2E1C (--4-$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?RegisterDebuggingHotkey@OOBEExperienceManager@@AEAAJXZ @ 0x1804F3090 (-RegisterDebuggingHotkey@OOBEExperienceManager@@AEAAJXZ.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1804F3290 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_GetLayoutManager@OOBEExperienceManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x1804F33D8 (-_GetLayoutManager@OOBEExperienceManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall OOBEExperienceManager::_OnViewEvent(
        OOBEExperienceManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *a3)
{
  int v5; // eax
  void *v6; // rdx
  unsigned int v7; // ebx
  int v9; // eax
  int v10; // eax
  volatile int *v11; // rdx
  int LayoutManager; // eax
  __int64 v13; // rdx
  int v14; // eax
  _QWORD *v15; // rsi
  int v16; // eax
  int v17; // eax
  volatile int *v18; // rdx
  int v19; // eax
  int v20; // eax
  struct IImmersiveLayout *v21; // [rsp+20h] [rbp-50h] BYREF
  __int64 v22; // [rsp+28h] [rbp-48h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-40h] BYREF
  _DWORD *v24; // [rsp+40h] [rbp-30h] BYREF
  int v25; // [rsp+48h] [rbp-28h] BYREF
  __int64 v26; // [rsp+50h] [rbp-20h]
  _BYTE v27[16]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v26 = -2LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v25);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xA4,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return v7;
  }
  if ( v25 )
  {
    if ( v25 == 4 )
    {
      wil::details::SetEvent(*((wil::details **)this + 24), v6);
      v21 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 184, (__int64)SRWLock);
      Microsoft::WRL::ComPtr<IOOBEExperienceNotification>::operator=((__int64 *)&v21, (__int64 *)this + 16);
      if ( SRWLock[0] )
        ReleaseSRWLockShared(SRWLock[0]);
      if ( v21 )
      {
        v19 = (*(__int64 (__fastcall **)(struct IImmersiveLayout *))(*(_QWORD *)v21 + 32LL))(v21);
        if ( v19 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xD4,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            (const char *)(unsigned int)v19);
      }
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      v20 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2)(
              a2,
              &GUID_05e09815_e232_4cf4_8f2a_e5565368f312,
              &v22);
      v7 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xD8,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          (const char *)(unsigned int)v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v21);
        return v7;
      }
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 72LL))(v22, *((_QWORD *)this + 20));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v21);
    }
  }
  else
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    v9 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2)(
           a2,
           &GUID_05e09815_e232_4cf4_8f2a_e5565368f312,
           &v22);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xA8,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      return v7;
    }
    SRWLock[0] = (PSRWLOCK)OOBEExperienceManager::_OnClientWindowReadyForPresentationChanged;
    LODWORD(SRWLock[1]) = 0;
    Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,ModalWindowExperienceManager,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>(
      (volatile int **)&v24,
      (__int64)this);
    v10 = (*(__int64 (__fastcall **)(__int64, _DWORD *, char *))(*(_QWORD *)v22 + 64LL))(v22, v24, (char *)this + 160);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xAC,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(
        &v24,
        v11);
      goto LABEL_30;
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
    LayoutManager = OOBEExperienceManager::_GetLayoutManager(this, &v21);
    v7 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v13 = 176LL;
LABEL_27:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)LayoutManager);
LABEL_28:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
      goto LABEL_29;
    }
    if ( !*((_DWORD *)this + 42) )
    {
      v14 = (*(__int64 (__fastcall **)(struct IImmersiveLayout *, __int64, char *, char *))(*(_QWORD *)v21 + 40LL))(
              v21,
              13LL,
              (char *)this + 88,
              (char *)this + 168);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB3,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          (const char *)(unsigned int)v14);
    }
    LayoutManager = (*(__int64 (__fastcall **)(struct IImmersiveLayout *, __int64, _BYTE *))(*(_QWORD *)v21 + 56LL))(
                      v21,
                      13LL,
                      v27);
    v7 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v13 = 184LL;
      goto LABEL_27;
    }
    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 22, SRWLock);
    v15 = (_QWORD *)((char *)this + 144);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 18);
    v16 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, GUID *, char *))a2)(
            a2,
            &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f,
            (char *)this + 144);
    v7 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xBB,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
      if ( SRWLock[0] )
        ReleaseSRWLockExclusive(SRWLock[0]);
      goto LABEL_28;
    }
    if ( SRWLock[0] )
      ReleaseSRWLockExclusive(SRWLock[0]);
    LayoutManager = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v15 + 32LL))(*v15, v27);
    v7 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v13 = 189LL;
      goto LABEL_27;
    }
    LayoutManager = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v15 + 40LL))(*v15, 13LL);
    v7 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v13 = 190LL;
      goto LABEL_27;
    }
    LayoutManager = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)a2 + 120LL))(
                      a2,
                      4LL);
    v7 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v13 = 193LL;
      goto LABEL_27;
    }
    v17 = OOBEExperienceManager::RegisterDebuggingHotkey(this);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC4,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(
      &v24,
      v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  }
  return 0LL;
}
