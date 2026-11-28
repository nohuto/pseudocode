/*
 * XREFs of ?Initialize@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x180013B90
 * Callers:
 *     <none>
 * Callees:
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x180063864 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedApplicationActivationManager::Initialize(
        __int64 a1,
        GUID *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v9; // rbp
  HRESULT WorkerWindow; // ebx
  UINT v11; // eax
  __int64 v12; // rax
  GUID *v13; // rbx
  LPVOID *ppv; // [rsp+20h] [rbp-48h]
  LPVOID v16; // [rsp+70h] [rbp+8h] BYREF

  v9 = a1 + 128;
  if ( *(_QWORD *)(a1 + 128) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    WorkerWindow = CImpWorkerWndProc::HrCreateWorkerWindow(
                     (CImpWorkerWndProc *)(a1 + 56),
                     HWND_MESSAGE,
                     a3,
                     a4,
                     (HMENU)ppv);
    if ( WorkerWindow >= 0 )
    {
      v11 = RegisterWindowMessageW(L"CoreWindowFirstActivated");
      ChangeWindowMessageFilterEx(*(HWND *)(a1 + 64), v11, 1u, 0LL);
      v16 = 0LL;
      v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
      v13 = &CLSID_HostedApplicationBridgeWindow;
      if ( v12 )
        v13 = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      WorkerWindow = CoCreateInstance(v13, 0LL, 1u, &GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a, &v16);
      if ( WorkerWindow >= 0 )
      {
        WorkerWindow = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, a5);
        if ( WorkerWindow >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
          WorkerWindow = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64))v16)(
                           v16,
                           &GUID_c51aa552_551f_47ae_a3f0_f89ce01b0f67,
                           v9);
          if ( WorkerWindow >= 0 )
          {
            *(GUID *)(a1 + 108) = *a2;
            *(_QWORD *)(a1 + 96) = a3;
            *(_DWORD *)(a1 + 124) = a4;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
  }
  return (unsigned int)WorkerWindow;
}
