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
  CShellExperienceDispatcher *v3; // rsi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v4; // rbx
  RTL_SRWLOCK *v5; // r15
  __int64 *v6; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  int (__fastcall ****v9)(_QWORD, GUID *, __int64 *); // r8
  HSTRING **v10; // rax
  HSTRING *v11; // rdi
  char v12; // r13
  HSTRING *v13; // r12
  HSTRING v14; // r14
  __int64 (__fastcall *v15)(HSTRING, HSTRING *); // rsi
  int v16; // eax
  unsigned int v17; // esi
  __int64 *v19; // rax
  _QWORD *v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // r8
  HSTRING **v23; // rax
  __int64 v24; // rsi
  __int64 *v25; // rax
  _QWORD *v26; // rcx
  __int64 *v27; // rax
  __int64 v28; // r8
  _QWORD *v29; // rax
  HSTRING *v30; // rbx
  HRESULT v31; // eax
  unsigned __int32 v32; // ebx
  int v33; // edi
  __int64 v34; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v35; // [rsp+30h] [rbp-38h] BYREF
  HSTRING *v36; // [rsp+38h] [rbp-30h] BYREF
  __int64 v37; // [rsp+40h] [rbp-28h] BYREF
  RTL_SRWLOCK *v38; // [rsp+48h] [rbp-20h] BYREF
  __int64 v39; // [rsp+50h] [rbp-18h] BYREF
  _QWORD v40[2]; // [rsp+58h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  HSTRING string; // [rsp+C0h] [rbp+58h] BYREF
  HSTRING *v45; // [rsp+C8h] [rbp+60h] BYREF

  v2 = a2;
  v3 = (CShellExperienceDispatcher *)this;
  v4 = 0LL;
  v35 = 0LL;
  v5 = this + 38;
  AcquireSRWLockShared(this + 38);
  v38 = v5;
  v37 = (__int64)v3 + 240;
  v6 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
         (__int64)v3 + 240,
         &string);
  v8 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         v7,
         &v45,
         *v6);
  std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
    &v36,
    (int (__fastcall ****)(_QWORD, GUID *, __int64 *))*v8,
    v9,
    v2);
  v10 = (HSTRING **)std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                      (__int64)v3 + 240,
                      &string);
  v11 = v36;
  if ( v36 == *v10 )
  {
    v12 = 0;
  }
  else
  {
    v12 = 1;
    v13 = v36 + 1;
    if ( !v36[1] )
    {
      string = 0LL;
      v14 = *v36;
      v15 = *(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)*v36 + 56LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v16 = v15(v14, &string);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          768LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v16);
        WindowsDeleteString(string);
        string = 0LL;
        if ( v5 )
        {
          ReleaseSRWLockShared(v5);
        }
        return v17;
      }
      v19 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
              (__int64)&this[27],
              &v39);
      v21 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
              v20,
              v40,
              *v19);
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_d98ce7ba9d50f524bf721f54c5296cbc___(
        &v45,
        *v21,
        v22,
        &string);
      v23 = (HSTRING **)std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                          (__int64)&this[27],
                          v40);
      if ( v45 != *v23 )
      {
        v24 = v37;
        v25 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                v37,
                v40);
        v27 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
                v26,
                &v39,
                *v25);
        std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_0012612325cc5d9ae02f7451c73fbada___(
          &v37,
          *v27,
          v28,
          &v45);
        v29 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                v24,
                v40);
        if ( v37 == *v29 )
        {
          v30 = v45;
          WindowsDeleteString(*v13);
          *v13 = 0LL;
          v31 = WindowsDuplicateString(*v30, v11 + 1);
          v32 = v31;
          if ( v31 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              789LL,
              (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shell"
                       "experiencedispatcher.cpp",
              (const char *)(unsigned int)v31);
            WindowsDeleteString(string);
            string = 0LL;
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v38);
LABEL_26:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
            return v32;
          }
          Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=((__int64 *)&v35, v11);
          *(_BYTE *)(std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ViewSizePair>>>::operator->((__int64)&v36)
                   + 16) = 1;
          v4 = v35;
        }
      }
      WindowsDeleteString(string);
      v3 = (CShellExperienceDispatcher *)this;
      v2 = a2;
    }
  }
  if ( v5 )
  {
    ReleaseSRWLockShared(v5);
  }
  if ( !v12 )
  {
    v33 = CShellExperienceDispatcher::_OnViewCreated(v3, v2);
    if ( v33 < 0 )
    {
      v34 = 803LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v34,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v33);
      v32 = v33;
      goto LABEL_26;
    }
  }
  if ( v4 )
  {
    v33 = CShellExperienceDispatcher::_NotifyListener((__int64)v3, (__int64)v4, 0, 0LL, 0LL);
    if ( v33 < 0 )
    {
      v34 = 808LL;
      goto LABEL_25;
    }
    CShellExperienceDispatcher::_FlushQueuedEvents((RTL_SRWLOCK *)v3, v4);
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
