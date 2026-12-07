/*
 * XREFs of ?_CreatePresentationRequestedArgs@CApplicationManager@@AEAAJPEAUIViewEventArgs@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUIPresentationRequestedArgs@@@Z
 * Callers:
 *     ?_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByTaskWindow@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByTaskWindow@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ??$As@UIImmersiveApplication@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$MakeOrThrow@VPresentationRequestedArgs@@PEAUIWindowingEnvironmentSettings@ViewManagerInterop@Shell@Internal@Windows@@PEAUIApplicationView@@@wil@@YA?AV?$ComPtr@VPresentationRequestedArgs@@@WRL@Microsoft@@$$QEAPEAUIWindowingEnvironmentSettings@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIApplicationView@@@Z
 *     ??0CImmersiveAppFinderByTaskWindow@@QEAA@AEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z
 *     ??0CTaskWindowFinder@@QEAA@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UICustomShellExperienceRepository@CustomShell@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CApplicationManager::_CreatePresentationRequestedArgs(
        CApplicationManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a2,
        struct IPresentationRequestedArgs **a3)
{
  unsigned int (__fastcall *v6)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, __int64 *); // rbx
  const char *v7; // r9
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, struct Windows::Internal::Shell::ViewManagerInterop::IWindowingEnvironmentSettings **); // rdi
  int v10; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IWindowingEnvironmentSettings *v11; // rbx
  int (__fastcall *v12)(struct Windows::Internal::Shell::ViewManagerInterop::IWindowingEnvironmentSettings *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **); // rdi
  CTaskWindowFinder *v13; // rax
  __int64 v14; // rax
  int First; // ebx
  __int64 result; // rax
  int v17; // eax
  PVOID Ptr; // rdi
  __int64 (__fastcall *v19)(PVOID, _QWORD, struct IApplicationView **); // rbx
  int v20; // eax
  __int64 *v21; // rax
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25[2]; // [rsp+20h] [rbp-88h] BYREF
  struct IApplicationView *v26; // [rsp+28h] [rbp-80h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v27; // [rsp+30h] [rbp-78h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IWindowingEnvironmentSettings *v28; // [rsp+38h] [rbp-70h] BYREF
  struct IApplicationView *v29; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v30[8]; // [rsp+48h] [rbp-60h] BYREF
  __int64 v31; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v32[8]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v33[8]; // [rsp+68h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  struct Windows::Internal::Shell::ViewManagerInterop::IWindowingEnvironmentSettings *v35; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v36; // [rsp+C0h] [rbp+18h] BYREF
  __int64 (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // [rsp+C8h] [rbp+20h] BYREF

  try
  {
    *a3 = 0LL;
    v36 = 0LL;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v6 = **(unsigned int (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, __int64 *))a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    LODWORD(v6) = v6(a2, &GUID_ca746cf0_7375_4d7a_9d29_6c72d8b5e684, &v36) >> 31;
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *))(*(_QWORD *)a2 + 16LL))(a2);
    if ( (unsigned __int8)v6 != 1 )
    {
      v35 = 0LL;
      v8 = v36;
      v9 = *(__int64 (__fastcall **)(__int64, struct Windows::Internal::Shell::ViewManagerInterop::IWindowingEnvironmentSettings **))(*(_QWORD *)v36 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      v10 = v9(v8, &v35);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          8523LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          (const char *)(unsigned int)v10,
          v25[0]);
      }
      v11 = v35;
      if ( v35 )
      {
        v27 = 0LL;
        v26 = 0LL;
        v12 = *(int (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IWindowingEnvironmentSettings *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **))(*(_QWORD *)v35 + 88LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        if ( v12(v11, &v27) >= 0 )
        {
          AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
          v37 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
          v13 = CTaskWindowFinder::CTaskWindowFinder((CTaskWindowFinder *)v30, v27);
          v14 = CImmersiveAppFinderByTaskWindow::CImmersiveAppFinderByTaskWindow((__int64)v32, (__int64)v13, 0);
          First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByTaskWindow>(
                    (__int64)this,
                    v14,
                    &v37,
                    0LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v33);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
          ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
          if ( First < 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
            return (unsigned int)First;
          }
          *(_QWORD *)v25 = 0LL;
          v17 = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveApplication>(&v37, (__int64 *)v25);
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              8539LL,
              (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
              (const char *)(unsigned int)v17,
              v25[0]);
          }
          Ptr = CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
          v19 = *(__int64 (__fastcall **)(PVOID, _QWORD, struct IApplicationView **))(*(_QWORD *)Ptr + 56LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
          v20 = v19(Ptr, *(_QWORD *)v25, &v26);
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              8540LL,
              (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
              (const char *)(unsigned int)v20,
              v25[0]);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v25);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
        }
        v37 = 0LL;
        v29 = v26;
        v28 = v35;
        v21 = wil::MakeOrThrow<PresentationRequestedArgs,Windows::Internal::Shell::ViewManagerInterop::IWindowingEnvironmentSettings *,IApplicationView *>(
                (__int64 *)v25,
                &v28,
                &v29);
        v22 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))((*v21 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)*v21 >> 64));
        *v21 = 0LL;
        v28 = 0LL;
        v37 = v22;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        v23 = *(_QWORD *)v25;
        if ( *(_QWORD *)v25 )
        {
          *(_QWORD *)v25 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::CustomShell::ICustomShellExperienceRepository>::Release(v23);
        }
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v37);
        *a3 = (struct IPresentationRequestedArgs *)v22;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        return 0LL;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    }
    v24 = v36;
    if ( v36 )
    {
      v36 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    result = 2147943568LL;
  }
  catch ( ... )
  {
    LODWORD(v35) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x216A,
                     (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                     v7);
    return (unsigned int)v35;
  }
  return result;
}
