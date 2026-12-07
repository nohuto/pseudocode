/*
 * XREFs of ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z
 * Callees:
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByWindow@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@V10@VShellExperienceViewFindByWindow@@@Z
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CShellExperienceDispatcher::_GetViewWrapper(
        RTL_SRWLOCK *this,
        int a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **a3)
{
  __int64 v5; // rsi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rbx
  RTL_SRWLOCK *v7; // rbp
  __int64 *v8; // rax
  _QWORD *v9; // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **v10; // rax
  ShellExperienceUtils **v11; // r8
  ShellExperienceUtils ***v12; // rax
  ShellExperienceUtils *v13; // rsi
  __int64 v14; // rdi
  int v16; // eax
  unsigned int v17; // edi
  __int64 v18; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v19[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v21; // [rsp+60h] [rbp+8h] BYREF
  ShellExperienceUtils **v22; // [rsp+70h] [rbp+18h] BYREF
  RTL_SRWLOCK *v23; // [rsp+78h] [rbp+20h]

  *a3 = 0LL;
  v5 = ~a2;
  v6 = 0LL;
  v21 = 0LL;
  v7 = this + 38;
  AcquireSRWLockShared(this + 38);
  v23 = v7;
  v8 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
         (__int64)&this[30],
         &v18);
  v10 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
                                                                                v9,
                                                                                v19,
                                                                                *v8);
  std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByWindow>(
    &v22,
    *v10,
    v11,
    v5);
  v12 = (ShellExperienceUtils ***)std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                                    (__int64)&this[30],
                                    v19);
  if ( v22 == *v12 )
  {
    if ( v7 )
    {
      ReleaseSRWLockShared(v7);
    }
    return 0LL;
  }
  v13 = v22[1];
  v14 = (__int64)*v22;
  if ( *v22 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14 + 8LL))(*v22);
    v6 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v14;
    v21 = v14;
  }
  if ( v7 )
  {
    ReleaseSRWLockShared(v7);
  }
  if ( v13 || (v16 = CShellExperienceDispatcher::_InitializeExperienceId(this, v6), v17 = v16, v16 >= 0) )
  {
    if ( v6 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v6 + 8LL))(v6);
    }
    *a3 = v6;
    if ( v6 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1220LL,
    (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)(unsigned int)v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return v17;
}
