/*
 * XREFs of ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 * Callers:
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?ShowDependentView@ModalWindowExperienceManager@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@IPEAUIModalExperienceDefaultOptions@ModalExperience@456@@Z
 * Callees:
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@V_lambda_e43dc2e1fa0304aa9de44a3a56da83c1_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@01@$$QEAV_lambda_e43dc2e1fa0304aa9de44a3a56da83c1_@@@Z
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ??0_lambda_ae337454327906a9bddbc0fde37e994c_@@QEAA@PEAV?$SimpleVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@AEAPEAIAEAPEAE@Z
 *     ??0_lambda_c32e551f784b1f43054f6a980ee0d325_@@QEAA@AEBQEAVCStorageLibraryUI@@AEBQ81@EAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z
 *     ?erase@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEB_J@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::details::ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___::_ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___
 *     wil::ScopeExit__lambda_53908e5c968a2c81e13f162f75a1ea49___
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall ModalWindowExperienceManager::_OnViewCreated(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct EventRegistrationToken a3)
{
  __int64 (__fastcall *v5)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *); // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int128 *v8; // rax
  char v9; // r14
  int ViewInfoByToken; // eax
  int v11; // edi
  struct ViewInfo *v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rbx
  int v19; // eax
  unsigned int v20; // edi
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned __int64 v24; // rbx
  int v25; // eax
  int v26; // eax
  __int64 v27; // rdx
  struct ViewInfo *v28[2]; // [rsp+30h] [rbp-99h] BYREF
  __int64 v29; // [rsp+40h] [rbp-89h] BYREF
  __int64 v30; // [rsp+48h] [rbp-81h] BYREF
  __int128 v31; // [rsp+50h] [rbp-79h] BYREF
  int v32; // [rsp+60h] [rbp-69h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v33; // [rsp+68h] [rbp-61h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v34; // [rsp+70h] [rbp-59h] BYREF
  int v35[2]; // [rsp+78h] [rbp-51h] BYREF
  _BYTE v36[48]; // [rsp+80h] [rbp-49h] BYREF
  __int128 v37; // [rsp+B0h] [rbp-19h] BYREF
  _QWORD v38[4]; // [rsp+C0h] [rbp-9h] BYREF
  __int128 v39; // [rsp+E0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v33 = a2;
  *(struct EventRegistrationToken *)v35 = a3;
  v34 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  v30 = 0LL;
  v5 = **(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  v6 = v5(a2, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, &v30);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2038LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
LABEL_46:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    return v7;
  }
  v32 = 0;
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v30 + 48LL))(v30, &v32);
  std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(v28);
  v8 = (__int128 *)_lambda_ae337454327906a9bddbc0fde37e994c_::_lambda_ae337454327906a9bddbc0fde37e994c_(
                     v38,
                     (__int64)&v33,
                     (__int64)v28,
                     (__int64)this,
                     (__int64)v35);
  wil::ScopeExit__lambda_53908e5c968a2c81e13f162f75a1ea49___((__int64)v36, v8);
  v9 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 336));
  *(_QWORD *)&v31 = (char *)this + 336;
  ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken(
                      (__int64)this,
                      (const unsigned __int8 *)v35,
                      (__int64 *)v28);
  v11 = ViewInfoByToken;
  if ( ViewInfoByToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2064LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfoByToken);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v31);
LABEL_7:
    wil::details::ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___::_ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___((__int64)v36);
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v28);
    v7 = v11;
    goto LABEL_46;
  }
  *((_DWORD *)v28[0] + 4) = v32;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (__int64 *)v28[0],
    (char *)&v34);
  v12 = v28[0];
  if ( *((_BYTE *)v28[0] + 92) && *((_BYTE *)this + 512) )
  {
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::erase(
      (_QWORD *)this + 48,
      (const unsigned __int8 *)v28[0] + 32);
    v9 = 1;
    v12 = v28[0];
  }
  if ( this != (ModalWindowExperienceManager *)-336LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 336));
    v12 = v28[0];
  }
  if ( v9 )
  {
    ModalWindowExperienceManager::_DismissView(this, v12);
    goto LABEL_45;
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(**((_QWORD **)v12 + 1) + 104LL))(
          *((_QWORD *)v12 + 1),
          v33);
  v7 = v13;
  if ( v13 < 0 )
  {
    v14 = 2080LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
LABEL_17:
    wil::details::ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___::_ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___((__int64)v36);
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v28);
    goto LABEL_46;
  }
  v39 = 0LL;
  v13 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)v28[0] + 1) + 56LL))(
          *((_QWORD *)v28[0] + 1),
          &v39);
  v7 = v13;
  if ( v13 < 0 )
  {
    v14 = 2083LL;
    goto LABEL_16;
  }
  v29 = 0LL;
  v15 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v28[0],
          &v29);
  v7 = v15;
  if ( v15 < 0 )
  {
    v16 = 2086LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v15);
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    goto LABEL_17;
  }
  v15 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v29 + 32LL))(v29, &v39);
  v7 = v15;
  if ( v15 < 0 )
  {
    v16 = 2087LL;
    goto LABEL_22;
  }
  *(_QWORD *)&v31 = ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged;
  DWORD2(v31) = 0;
  v37 = v31;
  *(_QWORD *)&v31 = this;
  v17 = _lambda_c32e551f784b1f43054f6a980ee0d325_::_lambda_c32e551f784b1f43054f6a980ee0d325_((__int64)v38, &v31, &v37);
  Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,_lambda_e43dc2e1fa0304aa9de44a3a56da83c1_>(
    (volatile int **)&v31,
    v17);
  v18 = v31;
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v30 + 80LL))(v30, v31, (char *)v28[0] + 24);
  v20 = v19;
  if ( v19 >= 0 )
  {
    v24 = ((unsigned __int64)this + 120) & -(__int64)(this != 0LL);
    v25 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(v24, (__int64)v28[0], 1);
    v11 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2098LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      goto LABEL_7;
    }
    v26 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(v24, (__int64)v28[0], 4);
    v7 = v26;
    if ( v26 < 0 )
    {
      v27 = 2103LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      goto LABEL_23;
    }
    v26 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)v33 + 344LL))(
            v33,
            4LL);
    v7 = v26;
    if ( v26 < 0 )
    {
      v27 = 2106LL;
      goto LABEL_40;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
LABEL_45:
    v36[32] = 0;
    wil::details::ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___::_ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___((__int64)v36);
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v28);
    v7 = 0;
    goto LABEL_46;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2093LL,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v19);
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v21 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  wil::details::ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___::_ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___((__int64)v36);
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v28);
  v22 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  if ( v34 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v34 + 16LL))(v34);
  }
  return v20;
}
