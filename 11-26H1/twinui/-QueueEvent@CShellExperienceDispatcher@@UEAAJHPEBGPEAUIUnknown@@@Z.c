/*
 * XREFs of ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x18004A050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ @ 0x18002373C (-end@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x18004A6D4 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ @ 0x18004ADBC (-end@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManag.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18004B3E8 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800C4C58 (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800EFE74 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801086C2 (memcmp_0.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByWindow@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@V10@VShellExperienceViewFindByWindow@@@Z @ 0x18011566C (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView_ea_18011566C.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CShellExperienceDispatcher::QueueEvent(
        CShellExperienceDispatcher *this,
        int a2,
        const WCHAR *a3,
        struct IUnknown *a4)
{
  RTL_SRWLOCK *v7; // r13
  __int64 v8; // rsi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v9; // rbx
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // r8
  struct Windows::Foundation::Collections::IPropertySet ***v13; // rax
  struct Windows::Foundation::Collections::IPropertySet *v14; // rsi
  struct Windows::Foundation::Collections::IPropertySet *v15; // rdi
  unsigned __int64 v16; // rbx
  UINT32 v17; // edx
  const WCHAR *v18; // rcx
  HRESULT v19; // ebx
  struct Windows::Foundation::Collections::IPropertySet *v20; // r9
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int v22; // eax
  HRESULT v23; // eax
  int v24; // edx
  unsigned int v25; // r8d
  HSTRING v26; // rbx
  int v27; // eax
  int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rcx
  int v31; // eax
  struct Windows::Foundation::Collections::IPropertySet *v32; // rcx
  __int64 v33; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // eax
  unsigned int v38; // edi
  __int64 v39; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v44; // rcx
  __int64 v45; // rcx
  int v46; // eax
  HSTRING string; // [rsp+30h] [rbp-59h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v48; // [rsp+38h] [rbp-51h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v49; // [rsp+40h] [rbp-49h] BYREF
  RTL_SRWLOCK *v50; // [rsp+48h] [rbp-41h] BYREF
  struct Windows::Foundation::Collections::IPropertySet **v51; // [rsp+50h] [rbp-39h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v52; // [rsp+58h] [rbp-31h] BYREF
  int v53; // [rsp+60h] [rbp-29h]
  __int64 v54; // [rsp+68h] [rbp-21h] BYREF
  char v55[8]; // [rsp+70h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-11h] BYREF
  HSTRING v57; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v53 = a2;
  v48 = 0LL;
  v7 = (RTL_SRWLOCK *)((char *)this - 176);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  v48 = 0LL;
  v8 = ~a2;
  v9 = 0LL;
  v52 = 0LL;
  AcquireSRWLockShared(v7 + 38);
  v50 = v7 + 38;
  std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
    &v7[30],
    v55);
  v11 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
          v10,
          &v54);
  std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByWindow>(
    &v51,
    *v11,
    v12,
    v8);
  v13 = (struct Windows::Foundation::Collections::IPropertySet ***)std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                                                                     &v7[30],
                                                                     &v54);
  if ( v51 == *v13 )
  {
    if ( v7 != (RTL_SRWLOCK *)-304LL )
      ReleaseSRWLockShared(v7 + 38);
  }
  else
  {
    v14 = v51[1];
    v15 = *v51;
    if ( *v51 )
    {
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v15 + 8LL))(*v51);
      v9 = v15;
      v52 = v15;
    }
    if ( v7 != (RTL_SRWLOCK *)-304LL )
      ReleaseSRWLockShared(v7 + 38);
    if ( !v14 )
    {
      v37 = CShellExperienceDispatcher::_InitializeExperienceId((CShellExperienceDispatcher *)v7, v9);
      v38 = v37;
      if ( v37 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4C4,
          (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
          (const char *)(unsigned int)v37);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x354,
          (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
          (const char *)v38);
        v35 = (__int64)v48;
        if ( v48 )
        {
          v48 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
        }
        return v38;
      }
    }
    if ( v9 )
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v9 + 8LL))(v9);
    v48 = v9;
    if ( v9 )
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  string = 0LL;
  if ( a3 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( a3[v16] );
    if ( v16 > 0xFFFFFFFF )
    {
      v19 = -2147024362;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x357,
        (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        (const char *)(unsigned int)v19);
      WindowsDeleteString(string);
      string = 0LL;
      v36 = (__int64)v48;
      if ( v48 )
      {
        v48 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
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
    goto LABEL_43;
  v20 = 0LL;
  v49 = 0LL;
  if ( !a4 )
    goto LABEL_31;
  v50 = 0LL;
  QueryInterface = a4->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
  v22 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, RTL_SRWLOCK **))QueryInterface)(
          a4,
          &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
          &v50);
  v19 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35E,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v22);
    v39 = (__int64)v50;
    if ( v50 )
    {
      v50 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
    v40 = v49;
    if ( v49 )
    {
      v49 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v40 + 16LL))(v40);
    }
    WindowsDeleteString(string);
    string = 0LL;
    v41 = (__int64)v48;
    if ( v48 )
    {
      v48 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    }
    return (unsigned int)v19;
  }
  v57 = 0LL;
  v23 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &v57);
  if ( v23 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v23, v24, v25);
    __debugbreak();
  }
  v26 = v57;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
  v49 = 0LL;
  v52 = 0LL;
  v19 = RoActivateInstance(v26, &v52);
  if ( v19 >= 0 )
  {
    if ( !memcmp_0(&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, 0x10uLL) )
    {
      v49 = v52;
    }
    else
    {
      v19 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))v52)(
              v52,
              &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
              &v49);
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v52 + 16LL))(v52);
    }
  }
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35F,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v19);
LABEL_72:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
LABEL_75:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    return (unsigned int)v19;
  }
  v51 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
  v27 = RoCreatePropertySetSerializer(&v51);
  v19 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x363,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
    goto LABEL_72;
  }
  v28 = (*((__int64 (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet **, struct Windows::Foundation::Collections::IPropertySet *, RTL_SRWLOCK *))*v51
         + 7))(
          v51,
          v49,
          v50);
  v19 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x364,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v28);
    v42 = (__int64)v51;
    if ( v51 )
    {
      v51 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    v43 = (__int64)v50;
    if ( v50 )
    {
      v50 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    v44 = v49;
    if ( v49 )
    {
      v49 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v44 + 16LL))(v44);
    }
    WindowsDeleteString(string);
    string = 0LL;
    v45 = (__int64)v48;
    if ( v48 )
    {
      v48 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    }
    return (unsigned int)v19;
  }
  v29 = (__int64)v51;
  if ( v51 )
  {
    v51 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  v30 = (__int64)v50;
  if ( v50 )
  {
    v50 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  v20 = v49;
LABEL_31:
  if ( v48 )
  {
    v31 = CShellExperienceDispatcher::_NotifyListener(v7, v48, 2LL, string, v20);
    if ( v31 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x36A,
        (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        (const char *)(unsigned int)v31);
    goto LABEL_34;
  }
  v46 = CShellExperienceDispatcher::_BufferQueuedEvent((CShellExperienceDispatcher *)v7, v53, string, v20);
  v19 = v46;
  if ( v46 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x375,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v46);
    goto LABEL_75;
  }
LABEL_34:
  v32 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v32 + 16LL))(v32);
  }
  WindowsDeleteString(string);
  string = 0LL;
  v33 = (__int64)v48;
  if ( v48 )
  {
    v48 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  return 0LL;
}
