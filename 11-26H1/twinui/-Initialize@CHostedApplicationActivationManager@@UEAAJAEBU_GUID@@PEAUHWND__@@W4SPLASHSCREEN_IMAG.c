/*
 * XREFs of ?Initialize@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x1801452C0
 * Callers:
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x1801454D0 (-InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x180145294 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CHostedApplicationActivationManager::Initialize(
        __int64 a1,
        HWND a2,
        __int64 a3,
        int a4,
        unsigned int a5)
{
  __int64 *v9; // r15
  int WorkerWindow; // ebx
  UINT v11; // eax
  __int64 v12; // rax
  GUID *v13; // rcx
  LPVOID v14; // rbx
  __int64 (__fastcall *v15)(LPVOID, GUID *, __int64 *); // rdi
  int v16; // eax
  LPVOID v17; // rbx
  __int64 (__fastcall *v18)(LPVOID, GUID *, __int64 *); // rdi
  __int64 v20[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  LPVOID ppv; // [rsp+70h] [rbp+30h] BYREF

  v9 = (__int64 *)(a1 + 184);
  if ( *(_QWORD *)(a1 + 184) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    WorkerWindow = CImpWorkerWndProc::HrCreateWorkerWindow((CImpWorkerWndProc *)(a1 + 64), a2);
    if ( WorkerWindow >= 0 )
    {
      v11 = RegisterWindowMessageW(L"CoreWindowFirstActivated");
      ChangeWindowMessageFilterEx(*(HWND *)(a1 + 72), v11, 1u, 0LL);
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v12 = *(_QWORD *)a2 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)a2 == *(_QWORD *)&GUID_NULL.Data1 )
        v12 = *((_QWORD *)a2 + 1) - *(_QWORD *)GUID_NULL.Data4;
      v13 = &CLSID_HostedApplicationBridgeWindow;
      if ( v12 )
        v13 = (GUID *)a2;
      WorkerWindow = CoCreateInstance(v13, 0LL, 1u, &GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a, &ppv);
      if ( WorkerWindow >= 0 )
      {
        WorkerWindow = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a5);
        if ( WorkerWindow >= 0 )
        {
          if ( *(_BYTE *)(a1 + 107) )
          {
            v20[0] = 0LL;
            v14 = ppv;
            v15 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
            v16 = v15(v14, &GUID_3c653a1b_2d85_443d_8f03_765d71dac88b, v20);
            if ( v16 >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20[0] + 40LL))(v20[0]);
            else
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x5C,
                (int)"shell\\twinui\\applicationhost\\applicationhost.cpp",
                (const char *)(unsigned int)v16);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
          }
          v17 = ppv;
          v18 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v9);
          WorkerWindow = v18(v17, &GUID_c51aa552_551f_47ae_a3f0_f89ce01b0f67, v9);
          if ( WorkerWindow >= 0 )
          {
            *(_OWORD *)(a1 + 156) = *(_OWORD *)a2;
            *(_QWORD *)(a1 + 144) = a3;
            *(_DWORD *)(a1 + 172) = a4;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  return (unsigned int)WorkerWindow;
}
