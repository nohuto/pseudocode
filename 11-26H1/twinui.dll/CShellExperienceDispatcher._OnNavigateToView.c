/*
 * XREFs of ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@V10@VShellExperienceViewFindByView@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUViewSizePair@@XZ
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_d98ce7ba9d50f524bf721f54c5296cbc___
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_0012612325cc5d9ae02f7451c73fbada___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CShellExperienceDispatcher::_OnNavigateToView(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v2; // r14
  RTL_SRWLOCK *v3; // rsi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v4; // rbx
  RTL_SRWLOCK *v5; // r15
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  int (__fastcall ****v8)(_QWORD, GUID *, __int64 *); // r8
  HSTRING **v9; // rax
  HSTRING *v10; // rdi
  char v11; // r13
  HSTRING *v12; // r12
  HSTRING v13; // r14
  __int64 (__fastcall *v14)(HSTRING, HSTRING *); // rsi
  int v15; // eax
  unsigned int v16; // esi
  _QWORD *v18; // rcx
  __int64 *v19; // rax
  __int64 v20; // r8
  HSTRING **v21; // rax
  __int64 v22; // rsi
  _QWORD *v23; // rcx
  __int64 *v24; // rax
  __int64 v25; // r8
  RTL_SRWLOCK **v26; // rax
  HSTRING *v27; // rbx
  HRESULT v28; // eax
  unsigned __int32 v29; // ebx
  int v30; // edi
  __int64 v31; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v32; // [rsp+30h] [rbp-38h] BYREF
  HSTRING *v33; // [rsp+38h] [rbp-30h] BYREF
  RTL_SRWLOCK *v34; // [rsp+40h] [rbp-28h] BYREF
  RTL_SRWLOCK *v35; // [rsp+48h] [rbp-20h] BYREF
  __int64 v36; // [rsp+50h] [rbp-18h] BYREF
  _QWORD v37[2]; // [rsp+58h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  HSTRING string; // [rsp+C0h] [rbp+58h] BYREF
  HSTRING *v42; // [rsp+C8h] [rbp+60h] BYREF

  v2 = a2;
  v3 = this;
  v4 = 0LL;
  v32 = 0LL;
  v5 = this + 38;
  AcquireSRWLockShared(this + 38);
  v35 = v5;
  v34 = v3 + 30;
  std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
    (__int64)&v3[30],
    &string);
  v7 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         v6,
         &v42);
  std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
    &v33,
    (int (__fastcall ****)(_QWORD, GUID *, __int64 *))*v7,
    v8,
    v2);
  v9 = (HSTRING **)std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                     (__int64)&v3[30],
                     &string);
  v10 = v33;
  if ( v33 == *v9 )
  {
    v11 = 0;
  }
  else
  {
    v11 = 1;
    v12 = v33 + 1;
    if ( !v33[1] )
    {
      string = 0LL;
      v13 = *v33;
      v14 = *(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)*v33 + 56LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v15 = v14(v13, &string);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          768LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v15);
        WindowsDeleteString(string);
        string = 0LL;
        if ( v5 )
        {
          ReleaseSRWLockShared(v5);
        }
        return v16;
      }
      std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
        (__int64)&this[27],
        &v36);
      v19 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
              v18,
              v37);
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_d98ce7ba9d50f524bf721f54c5296cbc___(
        &v42,
        *v19,
        v20,
        &string);
      v21 = (HSTRING **)std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                          (__int64)&this[27],
                          v37);
      if ( v42 != *v21 )
      {
        v22 = (__int64)v34;
        std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
          (__int64)v34,
          v37);
        v24 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
                v23,
                &v36);
        std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_0012612325cc5d9ae02f7451c73fbada___(
          &v34,
          *v24,
          v25,
          &v42);
        v26 = (RTL_SRWLOCK **)std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                                v22,
                                v37);
        if ( v34 == *v26 )
        {
          v27 = v42;
          WindowsDeleteString(*v12);
          *v12 = 0LL;
          v28 = WindowsDuplicateString(*v27, v10 + 1);
          v29 = v28;
          if ( v28 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              789LL,
              (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shell"
                       "experiencedispatcher.cpp",
              (const char *)(unsigned int)v28);
            WindowsDeleteString(string);
            string = 0LL;
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v35);
LABEL_26:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
            return v29;
          }
          Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=((__int64 *)&v32, v10);
          *(_BYTE *)(std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ViewSizePair>>>::operator->((__int64)&v33)
                   + 16) = 1;
          v4 = v32;
        }
      }
      WindowsDeleteString(string);
      v3 = this;
      v2 = a2;
    }
  }
  if ( v5 )
  {
    ReleaseSRWLockShared(v5);
  }
  if ( !v11 )
  {
    v30 = CShellExperienceDispatcher::_OnViewCreated((CShellExperienceDispatcher *)v3, v2);
    if ( v30 < 0 )
    {
      v31 = 803LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v31,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v30);
      v29 = v30;
      goto LABEL_26;
    }
  }
  if ( v4 )
  {
    v30 = CShellExperienceDispatcher::_NotifyListener((__int64)v3, (__int64)v4, 0, 0LL, 0LL);
    if ( v30 < 0 )
    {
      v31 = 808LL;
      goto LABEL_25;
    }
    CShellExperienceDispatcher::_FlushQueuedEvents(v3, v4);
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
