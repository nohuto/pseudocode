/*
 * XREFs of ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByWindow@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@V10@VShellExperienceViewFindByWindow@@@Z
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CShellExperienceDispatcher::QueueEvent(
        CShellExperienceDispatcher *this,
        int a2,
        const unsigned __int16 *a3,
        struct IUnknown *a4)
{
  RTL_SRWLOCK *v7; // r13
  __int64 v8; // rsi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v9; // rbx
  __int64 *v10; // rax
  _QWORD *v11; // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **v12; // rax
  ShellExperienceUtils **v13; // r8
  ShellExperienceUtils ***v14; // rax
  ShellExperienceUtils *v15; // rsi
  struct Windows::Foundation::Collections::IPropertySet *v16; // rdi
  unsigned __int64 v17; // rbx
  UINT32 v18; // edx
  const WCHAR *v19; // rcx
  int v20; // ebx
  struct Windows::Foundation::Collections::IPropertySet *v21; // r9
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v23; // eax
  HRESULT v24; // eax
  HSTRING v25; // rbx
  int PropertySetSerializer; // eax
  int v27; // eax
  ShellExperienceUtils **v28; // rcx
  __int64 v29; // rcx
  int v30; // eax
  struct Windows::Foundation::Collections::IPropertySet *v31; // rcx
  __int64 v32; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  int v36; // eax
  unsigned int v37; // edi
  __int64 v38; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v39; // rcx
  __int64 v40; // rcx
  ShellExperienceUtils **v41; // rcx
  __int64 v42; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v43; // rcx
  __int64 v44; // rcx
  int v45; // eax
  HSTRING string; // [rsp+30h] [rbp-59h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v47; // [rsp+38h] [rbp-51h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v48; // [rsp+40h] [rbp-49h] BYREF
  RTL_SRWLOCK *v49; // [rsp+48h] [rbp-41h] BYREF
  ShellExperienceUtils **v50; // [rsp+50h] [rbp-39h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v51; // [rsp+58h] [rbp-31h] BYREF
  int v52; // [rsp+60h] [rbp-29h]
  __int64 v53; // [rsp+68h] [rbp-21h] BYREF
  __int64 v54; // [rsp+70h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-11h] BYREF
  HSTRING v56; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v52 = a2;
  v47 = 0LL;
  v7 = (RTL_SRWLOCK *)((char *)this - 176);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
  v47 = 0LL;
  v8 = ~a2;
  v9 = 0LL;
  v51 = 0LL;
  AcquireSRWLockShared(v7 + 38);
  v49 = v7 + 38;
  v10 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
          (__int64)&v7[30],
          &v54);
  v12 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
                                                                                v11,
                                                                                &v53,
                                                                                *v10);
  std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByWindow>(
    &v50,
    *v12,
    v13,
    v8);
  v14 = (ShellExperienceUtils ***)std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                                    (__int64)&v7[30],
                                    &v53);
  if ( v50 == *v14 )
  {
    if ( v7 != (RTL_SRWLOCK *)-304LL )
    {
      ReleaseSRWLockShared(v7 + 38);
    }
  }
  else
  {
    v15 = v50[1];
    v16 = *v50;
    if ( *v50 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v16 + 8LL))(*v50);
      v9 = v16;
      v51 = v16;
    }
    if ( v7 != (RTL_SRWLOCK *)-304LL )
    {
      ReleaseSRWLockShared(v7 + 38);
    }
    if ( !v15 )
    {
      v36 = CShellExperienceDispatcher::_InitializeExperienceId(v7, v9);
      v37 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1220LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v36);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          852LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)v37);
        v34 = (__int64)v47;
        if ( v47 )
        {
          v47 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
        }
        return v37;
      }
    }
    if ( v9 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v9 + 8LL))(v9);
    }
    v47 = v9;
    if ( v9 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  string = 0LL;
  if ( a3 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( a3[v17] );
    if ( v17 > 0xFFFFFFFF )
    {
      v20 = -2147024362;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        855LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v20);
      WindowsDeleteString(string);
      string = 0LL;
      v35 = (__int64)v47;
      if ( v47 )
      {
        v47 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
      }
      return (unsigned int)v20;
    }
    WindowsDeleteString(0LL);
    v18 = v17;
    v19 = a3;
  }
  else
  {
    WindowsDeleteString(0LL);
    v18 = 0;
    v19 = &pszDefault;
  }
  string = 0LL;
  v20 = WindowsCreateString(v19, v18, &string);
  if ( v20 < 0 )
  {
    goto LABEL_43;
  }
  v21 = 0LL;
  v48 = 0LL;
  if ( !a4 )
  {
    goto LABEL_31;
  }
  v49 = 0LL;
  QueryInterface = a4->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
  v23 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, RTL_SRWLOCK **))QueryInterface)(
          a4,
          &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
          &v49);
  v20 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      862LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v23);
    v38 = (__int64)v49;
    if ( v49 )
    {
      v49 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
    }
    v39 = v48;
    if ( v48 )
    {
      v48 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v39 + 16LL))(v39);
    }
    WindowsDeleteString(string);
    string = 0LL;
    v40 = (__int64)v47;
    if ( v47 )
    {
      v47 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
    }
    return (unsigned int)v20;
  }
  v56 = 0LL;
  v24 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &v56);
  if ( v24 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v24);
    __debugbreak();
  }
  v25 = v56;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  v48 = 0LL;
  v51 = 0LL;
  v20 = RoActivateInstance((__int64)v25, (__int64)&v51);
  if ( v20 >= 0 )
  {
    if ( !memcmp_0(&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, 0x10uLL) )
    {
      v48 = v51;
    }
    else
    {
      v20 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))v51)(
              v51,
              &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
              &v48);
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v51 + 16LL))(v51);
    }
  }
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      863LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v20);
LABEL_72:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
LABEL_75:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    return (unsigned int)v20;
  }
  v50 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
  PropertySetSerializer = RoCreatePropertySetSerializer((__int64)&v50);
  v20 = PropertySetSerializer;
  if ( PropertySetSerializer < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      867LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)PropertySetSerializer);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
    goto LABEL_72;
  }
  v27 = (*((__int64 (__fastcall **)(ShellExperienceUtils **, struct Windows::Foundation::Collections::IPropertySet *, RTL_SRWLOCK *))*v50
         + 7))(
          v50,
          v48,
          v49);
  v20 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      868LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v27);
    v41 = v50;
    if ( v50 )
    {
      v50 = 0LL;
      (*((void (__fastcall **)(ShellExperienceUtils **))*v41 + 2))(v41);
    }
    v42 = (__int64)v49;
    if ( v49 )
    {
      v49 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    v43 = v48;
    if ( v48 )
    {
      v48 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v43 + 16LL))(v43);
    }
    WindowsDeleteString(string);
    string = 0LL;
    v44 = (__int64)v47;
    if ( v47 )
    {
      v47 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
    return (unsigned int)v20;
  }
  v28 = v50;
  if ( v50 )
  {
    v50 = 0LL;
    (*((void (__fastcall **)(ShellExperienceUtils **))*v28 + 2))(v28);
  }
  v29 = (__int64)v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  v21 = v48;
LABEL_31:
  if ( v47 )
  {
    v30 = CShellExperienceDispatcher::_NotifyListener((__int64)v7, (__int64)v47, 2, string, (__int64)v21);
    if ( v30 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        874LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v30);
    }
    goto LABEL_34;
  }
  v45 = CShellExperienceDispatcher::_BufferQueuedEvent((CShellExperienceDispatcher *)v7, v52, string, v21);
  v20 = v45;
  if ( v45 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      885LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v45);
    goto LABEL_75;
  }
LABEL_34:
  v31 = v48;
  if ( v48 )
  {
    v48 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v31 + 16LL))(v31);
  }
  WindowsDeleteString(string);
  string = 0LL;
  v32 = (__int64)v47;
  if ( v47 )
  {
    v47 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  return 0LL;
}
