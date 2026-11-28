/*
 * XREFs of ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1804FCCC0
 * Callers:
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x1804FD0A0 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@She.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180060B0C (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180060B4C (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Win.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800629A0 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Deskto.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BAB18 (--$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIViewWra.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@VModalWindowExperienceManager@@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@3@PEAUIClientWindowReadyForPresentationChangedEventArgs@67893@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@01@PEAVModalWindowExperienceManager@@P83@EAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@56789@@Z@Z @ 0x18025C6D4 (--$Callback@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop_ea_18025C6D4.c)
 *     ??$ScopeExit@V_lambda_b11db5bf9403b11c4f3d63657cfe1f67_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_b11db5bf9403b11c4f3d63657cfe1f67_@@@details@0@$$QEAV_lambda_b11db5bf9403b11c4f3d63657cfe1f67_@@@Z @ 0x1804F4DB4 (--$ScopeExit@V_lambda_b11db5bf9403b11c4f3d63657cfe1f67_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_b11db.c)
 *     _lambda_b11db5bf9403b11c4f3d63657cfe1f67_::operator() @ 0x1804F6A04 (_lambda_b11db5bf9403b11c4f3d63657cfe1f67_--operator().c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1804FBF9C (-_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV-$share.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x1804FC6BC (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ModalWindowExperienceManager::_OnViewCreated(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2,
        struct EventRegistrationToken a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int ViewInfoByToken; // eax
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  char *v13; // rcx
  char *v14; // rcx
  volatile int *v15; // rdx
  std::_Ref_count_base *v17[2]; // [rsp+20h] [rbp-89h] BYREF
  __int64 v18; // [rsp+30h] [rbp-79h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v19; // [rsp+38h] [rbp-71h] BYREF
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+40h] [rbp-69h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v21; // [rsp+50h] [rbp-59h] BYREF
  int v22; // [rsp+58h] [rbp-51h] BYREF
  __int64 v23; // [rsp+60h] [rbp-49h] BYREF
  __int64 value; // [rsp+68h] [rbp-41h] BYREF
  __int128 v25; // [rsp+70h] [rbp-39h] BYREF
  ModalWindowExperienceManager *v26; // [rsp+80h] [rbp-29h]
  __int64 *p_value; // [rsp+88h] [rbp-21h]
  __int64 v28; // [rsp+90h] [rbp-19h]
  _QWORD *v29[4]; // [rsp+98h] [rbp-11h] BYREF
  char v30; // [rsp+B8h] [rbp+Fh]
  _BYTE v31[16]; // [rsp+C0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v28 = -2LL;
  v21 = a2;
  value = a3.value;
  v19 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v19);
  v18 = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState>(
         &v19,
         &v18);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x463,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_40;
  }
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 48LL))(v18, &v22);
  *(_OWORD *)v17 = 0LL;
  *(_QWORD *)&v25 = &v21;
  *((_QWORD *)&v25 + 1) = v17;
  v26 = this;
  p_value = &value;
  wil::ScopeExit<_lambda_b11db5bf9403b11c4f3d63657cfe1f67_>((__int64)v29, &v25);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 208, (__int64)lpCriticalSection);
  ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken((__int64)this, &value, (__int64 *)v17);
  v5 = ViewInfoByToken;
  if ( ViewInfoByToken < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x47A,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfoByToken);
    if ( lpCriticalSection[0] )
      LeaveCriticalSection(lpCriticalSection[0]);
    goto LABEL_36;
  }
  *((_DWORD *)v17[0] + 4) = v22;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::operator=(
    (__int64 *)v17[0],
    (__int64 *)&v19);
  if ( lpCriticalSection[0] )
    LeaveCriticalSection(lpCriticalSection[0]);
  v7 = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(**((_QWORD **)v17[0] + 1) + 104LL))(
         *((_QWORD *)v17[0] + 1),
         v21);
  v5 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)v17[0] + 1) + 56LL))(*((_QWORD *)v17[0] + 1), v31);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 1154LL;
      goto LABEL_12;
    }
    v23 = 0LL;
    v9 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
           (_QWORD *)v17[0],
           (__int64)&v23);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1157LL;
LABEL_17:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
LABEL_35:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
      goto LABEL_36;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v23 + 32LL))(v23, v31);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1158LL;
      goto LABEL_17;
    }
    lpCriticalSection[0] = (LPCRITICAL_SECTION)ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged;
    LODWORD(lpCriticalSection[1]) = 0;
    v25 = *(_OWORD *)lpCriticalSection;
    Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,ModalWindowExperienceManager,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>(
      (volatile int **)lpCriticalSection,
      (__int64)this);
    v11 = (*(__int64 (__fastcall **)(__int64, LPCRITICAL_SECTION, char *))(*(_QWORD *)v18 + 64LL))(
            v18,
            lpCriticalSection[0],
            (char *)v17[0] + 24);
    v5 = v11;
    if ( v11 >= 0 )
    {
      if ( this )
        v13 = (char *)this + 96;
      else
        v13 = 0LL;
      v11 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience((__int64)v13, (__int64)v17[0], 1);
      v5 = v11;
      if ( v11 >= 0 )
      {
        if ( this )
          v14 = (char *)this + 96;
        else
          v14 = 0LL;
        v11 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience((__int64)v14, (__int64)v17[0], 4);
        v5 = v11;
        if ( v11 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)v21 + 120LL))(
                  v21,
                  4LL);
          v5 = v11;
          if ( v11 >= 0 )
          {
            v30 = 0;
            v5 = 0;
            goto LABEL_34;
          }
          v12 = 1177LL;
        }
        else
        {
          v12 = 1174LL;
        }
      }
      else
      {
        v12 = 1169LL;
      }
    }
    else
    {
      v12 = 1164LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
LABEL_34:
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(
      (_DWORD **)lpCriticalSection,
      v15);
    goto LABEL_35;
  }
  v8 = 1151LL;
LABEL_12:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
LABEL_36:
  if ( v30 )
  {
    v30 = 0;
    lambda_b11db5bf9403b11c4f3d63657cfe1f67_::operator()(v29);
  }
  if ( v17[1] )
    std::_Ref_count_base::_Decref(v17[1]);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
  return v5;
}
