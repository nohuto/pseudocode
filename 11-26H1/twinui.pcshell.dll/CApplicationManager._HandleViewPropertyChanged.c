/*
 * XREFs of ?_HandleViewPropertyChanged@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewPropertyChangedArgs@3456@@Z
 * Callers:
 *     ?_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByTaskWindow@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByTaskWindow@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0CImmersiveAppFinderByTaskWindow@@QEAA@AEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z
 *     ??0CTaskWindowFinder@@QEAA@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_HandleUniversalFrameChangeRequest@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_HandleUniversalTitleBarVisibilityChangeRequest@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=19
void __fastcall CApplicationManager::_HandleViewPropertyChanged(
        CApplicationManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs *a3)
{
  int (__fastcall *v6)(struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs *, HSTRING *); // rbx
  HRESULT v7; // eax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rdi
  unsigned int v10; // eax
  UINT32 v11; // edx
  HRESULT v12; // eax
  unsigned int v13; // eax
  UINT32 v14; // edx
  HRESULT v15; // eax
  HRESULT v16; // eax
  int v17; // eax
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // rdx
  int First; // ebx
  void (__fastcall ***v21)(_QWORD, _QWORD, _QWORD); // rbx
  void (__fastcall *v22)(_QWORD, GUID *, __int64 *); // rdi
  PVOID Ptr; // rdi
  int (__fastcall *v24)(PVOID, __int64, __int64 *); // rbx
  int (__fastcall *v25)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING, unsigned int *); // rbx
  HRESULT v26; // eax
  unsigned int v27; // esi
  __int64 v28; // r8
  void (__fastcall *v29)(char *, GUID *, __int64 *); // rbx
  __int64 *v30; // rax
  HRESULT v31; // ebx
  IUnknown *v32; // rcx
  void *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  void (__fastcall ***v37)(_QWORD, _QWORD, _QWORD); // rcx
  void (__fastcall ***v38)(_QWORD, _QWORD, _QWORD); // rbx
  void (__fastcall *v39)(_QWORD, GUID *, __int64 *); // rdi
  CTaskWindowFinder *v40; // rax
  __int64 v41; // rax
  unsigned int v42; // ebx
  INT32 result; // [rsp+30h] [rbp-69h] BYREF
  __int64 v44; // [rsp+38h] [rbp-61h] BYREF
  HSTRING string1; // [rsp+40h] [rbp-59h] BYREF
  __int64 v46; // [rsp+48h] [rbp-51h] BYREF
  void (__fastcall ***v47)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-49h] BYREF
  unsigned int v48; // [rsp+58h] [rbp-41h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-39h] BYREF
  __int64 v50; // [rsp+68h] [rbp-31h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-29h] BYREF
  int v52; // [rsp+78h] [rbp-21h]
  __int64 v53; // [rsp+80h] [rbp-19h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v54; // [rsp+88h] [rbp-11h] BYREF
  char v55; // [rsp+90h] [rbp-9h]
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-1h] BYREF
  HSTRING string; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v52 = 0;
  string1 = 0LL;
  v6 = *(int (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs *, HSTRING *))(*(_QWORD *)a3 + 48LL);
  WindowsDeleteString(0LL);
  string1 = 0LL;
  if ( v6(a3, &string1) < 0 )
  {
    goto LABEL_20;
  }
  result = 0;
  string = 0LL;
  v7 = WindowsCreateStringReference(L"BackVisible", 0xBu, &hstringHeader, &string);
  if ( v7 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
    __debugbreak();
  }
  if ( WindowsCompareStringOrdinal(string1, string, &result) >= 0 && !result )
  {
    string = 0LL;
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v44 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    v40 = CTaskWindowFinder::CTaskWindowFinder((CTaskWindowFinder *)&v53, a2);
    v41 = CImmersiveAppFinderByTaskWindow::CImmersiveAppFinderByTaskWindow((__int64)&hstringHeader, (__int64)v40, 0);
    v42 = (unsigned int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByTaskWindow>(
                          (__int64)this,
                          v41,
                          &v44,
                          0LL) >> 31;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hstringHeader.Reserved.Reserved2[8]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    if ( (unsigned __int8)v42 != 1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 208LL))(v44);
    }
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    goto LABEL_20;
  }
  string = 0LL;
  v8 = -1LL;
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( aWindowframesty[v9] );
  if ( v9 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v10 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v9);
  v11 = v10 - 1;
  if ( (unsigned int)v9 < v10 )
  {
    v11 = v9;
  }
  v12 = WindowsCreateStringReference(L"WindowFrameStyle", v11, &hstringHeader, &string);
  if ( v12 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12);
    __debugbreak();
  }
  if ( WindowsCompareStringOrdinal(string1, string, &result) >= 0 && !result )
  {
    v17 = CApplicationManager::_HandleUniversalFrameChangeRequest(this, a2);
    v18 = retaddr;
    if ( v17 >= 0 )
    {
      goto LABEL_20;
    }
    v19 = 6570LL;
    goto LABEL_26;
  }
  string = 0LL;
  do
  {
    ++v8;
  }
  while ( aTitlebarvisibl[v8] );
  if ( v8 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v13 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v8);
  v14 = v13 - 1;
  if ( (unsigned int)v8 < v13 )
  {
    v14 = v8;
  }
  v15 = WindowsCreateStringReference(L"TitleBarVisible", v14, &hstringHeader, &string);
  if ( v15 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15);
    __debugbreak();
  }
  if ( WindowsCompareStringOrdinal(string1, string, &result) >= 0 && !result )
  {
    v17 = CApplicationManager::_HandleUniversalTitleBarVisibilityChangeRequest(this, a2);
    v18 = retaddr;
    if ( v17 >= 0 )
    {
      goto LABEL_20;
    }
    v19 = 6574LL;
LABEL_26:
    wil::details::in1diag3::_Log_Hr(
      v18,
      v19,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_20;
  }
  string = 0LL;
  v16 = WindowsCreateStringReference(L"FrameworkViewType", 0x11u, &hstringHeader, &string);
  if ( v16 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16);
    __debugbreak();
  }
  if ( WindowsCompareStringOrdinal(string1, string, &result) >= 0 && !result )
  {
    string = 0LL;
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v47 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    v53 = 0LL;
    v54 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v54);
    v55 = 0;
    hstringHeader.Reserved.Reserved1 = 0LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&hstringHeader.Reserved.Reserved2[8]);
    hstringHeader.Reserved.Reserved2[16] = 0;
    LODWORD(string) = 0;
    First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByTaskWindow>(
              (__int64)this,
              (__int64)&hstringHeader,
              &v47,
              0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hstringHeader.Reserved.Reserved2[8]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    v44 = 0LL;
    if ( First >= 0 )
    {
      v38 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v47;
      v39 = (*v47)[44];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      First = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, _QWORD, _QWORD), __int64, GUID *, __int64 *))v39)(
                v38,
                2LL,
                &GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee,
                &v44);
    }
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    if ( First >= 0
      && (*(unsigned __int8 (__fastcall **)(__int64, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v44 + 48LL))(
           v44,
           a2) )
    {
      v50 = 0LL;
      v21 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v47;
      v22 = **v47;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v50);
      v22(v21, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v50);
      v46 = 0LL;
      Ptr = CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
      v24 = *(int (__fastcall **)(PVOID, __int64, __int64 *))(*(_QWORD *)Ptr + 56LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v46);
      if ( v24(Ptr, v50, &v46) >= 0 )
      {
        v48 = 0;
        v25 = *(int (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING, unsigned int *))(*(_QWORD *)a2 + 368LL);
        string = 0LL;
        v26 = WindowsCreateStringReference(L"FrameworkViewType", 0x11u, &hstringHeader, &string);
        if ( v26 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v26);
          __debugbreak();
        }
        if ( v25(a2, string, &v48) >= 0 )
        {
          v27 = v48;
          if ( v48 )
          {
            v28 = 0LL;
            if ( v48 == 1 )
            {
              v28 = 64LL;
            }
          }
          else
          {
            v28 = 32LL;
          }
          (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v46 + 464LL))(v46, 96LL, v28);
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          punk = 0LL;
          v52 = 32;
          v29 = *(void (__fastcall **)(char *, GUID *, __int64 *))(*((_QWORD *)this + 6) + 32LL);
          v30 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&punk);
          v29((char *)this + 48, &GUID_00000000_0000_0000_c000_000000000046, v30);
          v31 = IUnknown_QueryService(
                  punk,
                  &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                  &GUID_d452bf19_b505_4b1c_8182_1cc821a13092,
                  &ppvOut);
          v32 = punk;
          if ( punk )
          {
            punk = 0LL;
            ((void (__fastcall *)(IUnknown *))v32->lpVtbl->Release)(v32);
          }
          if ( v31 >= 0 )
          {
            (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v46, v27);
          }
          v33 = ppvOut;
          if ( ppvOut )
          {
            ppvOut = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v33 + 16LL))(v33);
          }
        }
      }
      v34 = v46;
      if ( v46 )
      {
        v46 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      }
      v35 = v50;
      if ( v50 )
      {
        v50 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
      }
    }
    v36 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
    v37 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v47;
    if ( v47 )
    {
      v47 = 0LL;
      ((void (__fastcall *)(void (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v37)[2])(v37);
    }
  }
LABEL_20:
  WindowsDeleteString(string1);
}
