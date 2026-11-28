/*
 * XREFs of ?_RecoverViewsAfterCrash@MsaWindowManagerImpl@@AEAAJPEAUIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800D5E04
 * Callers:
 *     ?SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D5F60 (-SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800629A0 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Deskto.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BAB18 (--$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIViewWra.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18012F5B4 (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ @ 0x180130E64 (-_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801C0DAC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@VModalWindowExperienceManager@@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@3@PEAUIClientWindowReadyForPresentationChangedEventArgs@67893@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@01@PEAVModalWindowExperienceManager@@P83@EAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@56789@@Z@Z @ 0x18025C6D4 (--$Callback@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop_ea_18025C6D4.c)
 *     ??1ViewMonitorInfoAuto@@QEAA@XZ @ 0x18037CB58 (--1ViewMonitorInfoAuto@@QEAA@XZ.c)
 *     ?push_back@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@QEAAXAEBUViewMonitorInfoAuto@@@Z @ 0x18037FC00 (-push_back@-$vector@UViewMonitorInfoAuto@@V-$allocator@UViewMonitorInfoAuto@@@std@@@std@@QEAAXAE.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall MsaWindowManagerImpl::_RecoverViewsAfterCrash(
        MsaWindowManagerImpl *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher *a2)
{
  __int64 v4; // rdi
  unsigned int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rdi
  unsigned int v9; // r14d
  CEnumerableObjectCollection *v10; // rdi
  __int64 v11; // r15
  __int64 v12; // rdi
  volatile int *v13; // rdx
  unsigned int v14; // eax
  volatile int *v15; // rdx
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rdi
  unsigned int v19; // eax
  __int64 v20; // rdx
  CEnumerableObjectCollection *v21; // rdi
  unsigned int v22; // eax
  int *v23; // [rsp+28h] [rbp-59h]
  __int64 v24; // [rsp+38h] [rbp-49h] BYREF
  int v25[2]; // [rsp+40h] [rbp-41h] BYREF
  CEnumerableObjectCollection *v26; // [rsp+48h] [rbp-39h] BYREF
  __int64 v27; // [rsp+50h] [rbp-31h] BYREF
  __int64 v28; // [rsp+58h] [rbp-29h] BYREF
  _DWORD *v29; // [rsp+60h] [rbp-21h] BYREF
  __int64 v30; // [rsp+68h] [rbp-19h] BYREF
  _BYTE v31[8]; // [rsp+70h] [rbp-11h] BYREF
  _BYTE v32[16]; // [rsp+78h] [rbp-9h] BYREF
  __int128 v33; // [rsp+88h] [rbp+7h]
  __int128 v34; // [rsp+98h] [rbp+17h] BYREF
  __int64 v35; // [rsp+A8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  unsigned int v37; // [rsp+F0h] [rbp+6Fh] BYREF
  int v38; // [rsp+F8h] [rbp+77h] BYREF
  int v39; // [rsp+100h] [rbp+7Fh] BYREF

  v35 = -2LL;
  v26 = 0LL;
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  if ( (**(int (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher *, GUID *, __int64 *))a2)(
         a2,
         &GUID_58c1ac38_4edf_4ada_aa81_375958b4c848,
         &v28) < 0 )
  {
    MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    v6 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher *, GUID *, __int64 *))a2)(
           a2,
           &GUID_58c1ac38_4edf_4ada_aa81_375958b4c848,
           &v28);
    v7 = 765LL;
LABEL_9:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)v6,
      (int)v23);
    goto LABEL_5;
  }
  v4 = v28;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v26);
  if ( (*(int (__fastcall **)(__int64, _QWORD, CEnumerableObjectCollection **))(*(_QWORD *)v4 + 24LL))(
         v4,
         *((_QWORD *)this + 17),
         &v26) < 0 )
  {
    MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
    v8 = v28;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v26);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, CEnumerableObjectCollection **))(*(_QWORD *)v8 + 24LL))(
           v8,
           *((_QWORD *)this + 17),
           &v26);
    v7 = 769LL;
    goto LABEL_9;
  }
  if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v26 + 24LL))(v26, &v37) < 0 )
  {
    MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
    v6 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v26 + 24LL))(v26, &v37);
    v7 = 772LL;
    goto LABEL_9;
  }
  if ( v37 )
  {
    *((_DWORD *)this + 60) = 1;
    v9 = 0;
    while ( 1 )
    {
      v24 = 0LL;
      v10 = v26;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
      if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
             v10,
             v9,
             &GUID_52dc4f51_333e_4e4c_b089_72bd9a2293f0,
             &v24) < 0 )
        break;
      v30 = 0LL;
      Microsoft::WRL::ComPtr<IPropertyStore>::operator=(&v30, &v24);
      v27 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState>(
                  &v24,
                  &v27) < 0 )
      {
        MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        v19 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState>(
                &v24,
                &v27);
        v20 = 793LL;
        goto LABEL_31;
      }
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 48LL))(v27, &v39) < 0 )
      {
        MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        v19 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 48LL))(v27, &v39);
        v20 = 796LL;
LABEL_31:
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)v20,
          (unsigned int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
          (const char *)v19,
          (int)v23);
        goto LABEL_32;
      }
      v11 = v39;
      *(_QWORD *)v25 = 0LL;
      v12 = *((_QWORD *)this + 18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
      v23 = v25;
      if ( (*(int (__fastcall **)(__int64, __int64, GUID *, GUID *))(*(_QWORD *)v12 + 88LL))(
             v12,
             v11,
             &IID_IImmersiveMonitor,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000) < 0 )
      {
        MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        v18 = *((_QWORD *)this + 18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
        v16 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, GUID *))(*(_QWORD *)v18 + 88LL))(
                v18,
                v11,
                &IID_IImmersiveMonitor,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
        v17 = 806LL;
        goto LABEL_27;
      }
      if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)v25 + 48LL))(*(_QWORD *)v25, &v38) < 0 )
      {
        MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        v16 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v25 + 48LL))(*(_QWORD *)v25, &v38);
        v17 = 811LL;
        goto LABEL_27;
      }
      if ( v38 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v25 + 24LL))(*(_QWORD *)v25, v31) < 0 )
        {
          MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
          v16 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v25 + 24LL))(*(_QWORD *)v25, v31);
          v17 = 816LL;
LABEL_27:
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)v17,
            (unsigned int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
            (const char *)v16,
            (int)v25);
LABEL_28:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
LABEL_32:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          ViewMonitorInfoAuto::~ViewMonitorInfoAuto((ViewMonitorInfoAuto *)&v30);
          goto LABEL_34;
        }
        *(_QWORD *)&v33 = MsaWindowManagerImpl::_OnClientWindowReadyForPresentationChanged;
        DWORD2(v33) = 0;
        v34 = v33;
        Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,ModalWindowExperienceManager,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>(
          &v29,
          this,
          &v34);
        if ( (*(int (__fastcall **)(__int64, _DWORD *, _BYTE *))(*(_QWORD *)v27 + 64LL))(v27, v29, v32) < 0 )
        {
          MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
          v14 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _BYTE *))(*(_QWORD *)v27 + 64LL))(v27, v29, v32);
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)0x339,
            (unsigned int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
            (const char *)v14,
            (int)v25);
          Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(
            &v29,
            v15);
          goto LABEL_28;
        }
        std::vector<ViewMonitorInfoAuto>::push_back((char *)this + 216, &v30);
        Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(
          &v29,
          v13);
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 120LL))(v24, 0LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      ViewMonitorInfoAuto::~ViewMonitorInfoAuto((ViewMonitorInfoAuto *)&v30);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
      if ( ++v9 >= v37 )
        goto LABEL_5;
    }
    MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
    v21 = v26;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
    v22 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v21 + 32LL))(
            v21,
            v9,
            &GUID_52dc4f51_333e_4e4c_b089_72bd9a2293f0,
            &v24);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x311,
      (unsigned int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)v22,
      (int)v23);
LABEL_34:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
  }
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v26);
  return 0LL;
}
