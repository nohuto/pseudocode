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
  _QWORD *v10; // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **v11; // rax
  ShellExperienceUtils **v12; // r8
  ShellExperienceUtils ***v13; // rax
  ShellExperienceUtils *v14; // rsi
  struct Windows::Foundation::Collections::IPropertySet *v15; // rdi
  unsigned __int64 v16; // rbx
  UINT32 v17; // edx
  const unsigned __int16 *v18; // rcx
  int v19; // ebx
  struct Windows::Foundation::Collections::IPropertySet *v20; // r9
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v22; // eax
  HRESULT v23; // eax
  HSTRING v24; // rbx
  int PropertySetSerializer; // eax
  int v26; // eax
  ShellExperienceUtils **v27; // rcx
  __int64 v28; // rcx
  int v29; // eax
  struct Windows::Foundation::Collections::IPropertySet *v30; // rcx
  __int64 v31; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // eax
  unsigned int v36; // edi
  __int64 v37; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v38; // rcx
  __int64 v39; // rcx
  ShellExperienceUtils **v40; // rcx
  __int64 v41; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v42; // rcx
  __int64 v43; // rcx
  int v44; // eax
  HSTRING string; // [rsp+30h] [rbp-59h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v46; // [rsp+38h] [rbp-51h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v47; // [rsp+40h] [rbp-49h] BYREF
  RTL_SRWLOCK *v48; // [rsp+48h] [rbp-41h] BYREF
  ShellExperienceUtils **v49; // [rsp+50h] [rbp-39h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v50; // [rsp+58h] [rbp-31h] BYREF
  int v51; // [rsp+60h] [rbp-29h]
  __int64 v52; // [rsp+68h] [rbp-21h] BYREF
  __int64 v53; // [rsp+70h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-11h] BYREF
  HSTRING v55; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v51 = a2;
  v46 = 0LL;
  v7 = (RTL_SRWLOCK *)((char *)this - 176);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
  v46 = 0LL;
  v8 = ~a2;
  v9 = 0LL;
  v50 = 0LL;
  AcquireSRWLockShared(v7 + 38);
  v48 = v7 + 38;
  std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
    (__int64)&v7[30],
    &v53);
  v11 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
                                                                                v10,
                                                                                &v52);
  std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByWindow>(
    &v49,
    *v11,
    v12,
    v8);
  v13 = (ShellExperienceUtils ***)std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                                    (__int64)&v7[30],
                                    &v52);
  if ( v49 == *v13 )
  {
    if ( v7 != (RTL_SRWLOCK *)-304LL )
    {
      ReleaseSRWLockShared(v7 + 38);
    }
  }
  else
  {
    v14 = v49[1];
    v15 = *v49;
    if ( *v49 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15 + 8LL))(*v49);
      v9 = v15;
      v50 = v15;
    }
    if ( v7 != (RTL_SRWLOCK *)-304LL )
    {
      ReleaseSRWLockShared(v7 + 38);
    }
    if ( !v14 )
    {
      v35 = CShellExperienceDispatcher::_InitializeExperienceId(v7, v9);
      v36 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1220LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v35);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          852LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)v36);
        v33 = (__int64)v46;
        if ( v46 )
        {
          v46 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
        }
        return v36;
      }
    }
    if ( v9 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v9 + 8LL))(v9);
    }
    v46 = v9;
    if ( v9 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  string = 0LL;
  if ( a3 )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( a3[v16] );
    if ( v16 > 0xFFFFFFFF )
    {
      v19 = -2147024362;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        855LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v19);
      WindowsDeleteString(string);
      string = 0LL;
      v34 = (__int64)v46;
      if ( v46 )
      {
        v46 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      }
      return (unsigned int)v19;
    }
    WindowsDeleteString(0LL);
    v17 = v16;
    v18 = a3;
  }
  else
  {
    WindowsDeleteString(0LL);
    v17 = 0;
    v18 = &pszDefault;
  }
  string = 0LL;
  v19 = WindowsCreateString(v18, v17, &string);
  if ( v19 < 0 )
  {
    goto LABEL_43;
  }
  v20 = 0LL;
  v47 = 0LL;
  if ( !a4 )
  {
    goto LABEL_31;
  }
  v48 = 0LL;
  QueryInterface = a4->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  v22 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, RTL_SRWLOCK **))QueryInterface)(
          a4,
          &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
          &v48);
  v19 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      862LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v22);
    v37 = (__int64)v48;
    if ( v48 )
    {
      v48 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
    }
    v38 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v38 + 16LL))(v38);
    }
    WindowsDeleteString(string);
    string = 0LL;
    v39 = (__int64)v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
    return (unsigned int)v19;
  }
  v55 = 0LL;
  v23 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &v55);
  if ( v23 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v23);
    __debugbreak();
  }
  v24 = v55;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
  v47 = 0LL;
  v50 = 0LL;
  v19 = RoActivateInstance((__int64)v24, (__int64)&v50);
  if ( v19 >= 0 )
  {
    if ( !memcmp_0(&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, 0x10uLL) )
    {
      v47 = v50;
    }
    else
    {
      v19 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))v50)(
              v50,
              &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
              &v47);
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v50 + 16LL))(v50);
    }
  }
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      863LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v19);
LABEL_72:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
LABEL_75:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
    return (unsigned int)v19;
  }
  v49 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
  PropertySetSerializer = RoCreatePropertySetSerializer((__int64)&v49);
  v19 = PropertySetSerializer;
  if ( PropertySetSerializer < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      867LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)PropertySetSerializer);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
    goto LABEL_72;
  }
  v26 = (*((__int64 (__fastcall **)(ShellExperienceUtils **, struct Windows::Foundation::Collections::IPropertySet *, RTL_SRWLOCK *))*v49
         + 7))(
          v49,
          v47,
          v48);
  v19 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      868LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v26);
    v40 = v49;
    if ( v49 )
    {
      v49 = 0LL;
      (*((void (__fastcall **)(ShellExperienceUtils **))*v40 + 2))(v40);
    }
    v41 = (__int64)v48;
    if ( v48 )
    {
      v48 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    }
    v42 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v42 + 16LL))(v42);
    }
    WindowsDeleteString(string);
    string = 0LL;
    v43 = (__int64)v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    return (unsigned int)v19;
  }
  v27 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*((void (__fastcall **)(ShellExperienceUtils **))*v27 + 2))(v27);
  }
  v28 = (__int64)v48;
  if ( v48 )
  {
    v48 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v20 = v47;
LABEL_31:
  if ( v46 )
  {
    v29 = CShellExperienceDispatcher::_NotifyListener((__int64)v7, (__int64)v46, 2, string, (__int64)v20);
    if ( v29 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        874LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v29);
    }
    goto LABEL_34;
  }
  v44 = CShellExperienceDispatcher::_BufferQueuedEvent((CShellExperienceDispatcher *)v7, v51, string, v20);
  v19 = v44;
  if ( v44 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      885LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v44);
    goto LABEL_75;
  }
LABEL_34:
  v30 = v47;
  if ( v47 )
  {
    v47 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v30 + 16LL))(v30);
  }
  WindowsDeleteString(string);
  string = 0LL;
  v31 = (__int64)v46;
  if ( v46 )
  {
    v46 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  return 0LL;
}
