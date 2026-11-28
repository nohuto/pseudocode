/*
 * XREFs of ?RuntimeClassInitialize@CMotionBackground@@QEAAJPEAUIDCompositionDevice@@PEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@W4MOTIONBACKGROUND_CREATE_OPTIONS@@@Z @ 0x18055F864
 * Callers:
 *     ??$MakeAndInitialize@VCMotionBackground@@V1@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@AEAW4MOTIONBACKGROUND_CREATE_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAVCMotionBackground@@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@AEAW4MOTIONBACKGROUND_CREATE_OPTIONS@@@Z @ 0x18055E120 (--$MakeAndInitialize@VCMotionBackground@@V1@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIDXGIDevice@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800F26DC (--$As@UIDXGIDevice@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDXGID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$As@UIDCompositionDeviceInternal@@@?$ComPtr@UIDCompositionDevice@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDCompositionDeviceInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x180297B58 (--$As@UIDCompositionDeviceInternal@@@-$ComPtr@UIDCompositionDevice@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 *     ??$As@UIDCompositionVisual2@@@?$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180297BAC (--$As@UIDCompositionVisual2@@@-$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 *     ??$As@UIDCompositionDevice2@@@?$ComPtr@UIDCompositionDevice@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDCompositionDevice2@@@WRL@Microsoft@@@Details@12@@Z @ 0x18055DD2C (--$As@UIDCompositionDevice2@@@-$ComPtr@UIDCompositionDevice@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 *     ?_CreateData@CMotionBackground@@CAJPEAPEAVCMotionBackgroundData@@PEBGPEAUHINSTANCE__@@11@Z @ 0x18055FC74 (-_CreateData@CMotionBackground@@CAJPEAPEAVCMotionBackgroundData@@PEBGPEAUHINSTANCE__@@11@Z.c)
 *     ?_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACTOR@@@Z @ 0x18055FD24 (-_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACT.c)
 *     Template_ddd @ 0x180561044 (Template_ddd.c)
 */

__int64 __fastcall CMotionBackground::RuntimeClassInitialize(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int Scene; // esi
  D3D_DRIVER_TYPE *v9; // rdi
  int v10; // ebx
  HMODULE Library; // rdi
  FARPROC ProcAddress; // rsi
  __int64 *v13; // rcx
  int Device; // eax
  const unsigned __int16 *v15; // rcx
  const WCHAR *v16; // rcx
  const WCHAR *v17; // rcx
  __int64 v18; // rdi
  int v19; // xmm0_4
  struct CMotionBackgroundData *v20; // rdx
  __int64 v22; // [rsp+50h] [rbp-29h] BYREF
  ID3D11DeviceContext *ppImmediateContext; // [rsp+58h] [rbp-21h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+60h] [rbp-19h] BYREF
  __int16 v25; // [rsp+68h] [rbp-11h] BYREF
  LARGE_INTEGER v26; // [rsp+70h] [rbp-9h]
  void *v27; // [rsp+88h] [rbp+Fh]
  struct CMotionBackgroundData *pFeatureLevel; // [rsp+E0h] [rbp+67h] BYREF
  ID3D11Device *ppDevice; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v30; // [rsp+F0h] [rbp+77h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_ddd(a1, a2, *(_DWORD *)(a3 + 32), *(_DWORD *)(a3 + 36), *(_DWORD *)(a3 + 48));
  Scene = 0;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)(a1 + 128), a2);
    pFeatureLevel = 0LL;
    *(_BYTE *)(a1 + 248) = (int)Microsoft::WRL::ComPtr<IDCompositionDevice>::As<IDCompositionDevice2>(
                                  (_QWORD *)(a1 + 128),
                                  (__int64 *)&pFeatureLevel) >= 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pFeatureLevel);
  }
  else
  {
    v30 = 0LL;
    v9 = (D3D_DRIVER_TYPE *)&v22;
    ppDevice = 0LL;
    v10 = 0;
    ppImmediateContext = 0LL;
    v22 = 0x500000001LL;
    while ( 1 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppImmediateContext);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
      Scene = D3D11CreateDevice(
                0LL,
                *v9,
                0LL,
                0x20u,
                0LL,
                0,
                7u,
                &ppDevice,
                (D3D_FEATURE_LEVEL *)&pFeatureLevel,
                &ppImmediateContext);
      if ( Scene >= 0 )
        break;
      ++v10;
      ++v9;
      if ( (unsigned __int64)v10 >= 2 )
        goto LABEL_16;
    }
    Scene = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>(&ppDevice, &v30);
    if ( Scene >= 0 )
    {
      Library = LoadLibraryExW(L"dcomp.dll", 0LL, 0x800u);
      ProcAddress = GetProcAddress(Library, "DCompositionCreateDevice2");
      v13 = (__int64 *)(a1 + 128);
      if ( ProcAddress )
      {
        *(_BYTE *)(a1 + 248) = 1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
        Device = ((__int64 (__fastcall *)(__int64, GUID *, __int64))ProcAddress)(
                   v30,
                   &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3,
                   a1 + 128);
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
        Device = DCompositionCreateDevice(v30, &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3, a1 + 128);
      }
      Scene = Device;
      FreeLibrary(Library);
      if ( Scene >= 0 )
      {
        v22 = 0LL;
        memset_0(&v25, 0, 0x38uLL);
        QueryPerformanceCounter(&PerformanceCount);
        v25 = 256;
        v27 = &unk_180618310;
        v26 = PerformanceCount;
        if ( (int)Microsoft::WRL::ComPtr<IDCompositionDevice>::As<IDCompositionDeviceInternal>(
                    (_QWORD *)(a1 + 128),
                    &v22) >= 0 )
          (*(void (__fastcall **)(__int64, __int16 *))(*(_QWORD *)v22 + 80LL))(v22, &v25);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      }
    }
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppImmediateContext);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  }
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a3 + 32);
  v15 = *(const unsigned __int16 **)a3;
  pFeatureLevel = 0LL;
  *(_QWORD *)(a1 + 40) = StrDupW((PCWSTR)v15);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a3 + 8);
  v16 = *(const WCHAR **)(a3 + 16);
  if ( ((unsigned __int64)v16 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    *(_QWORD *)(a1 + 56) = StrDupW(v16);
  else
    *(_QWORD *)(a1 + 56) = v16;
  v17 = *(const WCHAR **)(a3 + 24);
  if ( ((unsigned __int64)v17 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    *(_QWORD *)(a1 + 64) = StrDupW(v17);
  else
    *(_QWORD *)(a1 + 64) = v17;
  if ( Scene >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pFeatureLevel);
    Scene = CMotionBackground::_CreateData(
              &pFeatureLevel,
              *(const unsigned __int16 **)a3,
              *(HINSTANCE *)(a3 + 8),
              *(const unsigned __int16 **)(a3 + 16),
              *(const unsigned __int16 **)(a3 + 24));
    if ( Scene >= 0 )
    {
      v18 = *(_QWORD *)(a1 + 128);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 136));
      Scene = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 56LL))(v18, a1 + 136);
      if ( Scene >= 0 )
      {
        if ( *(_BYTE *)(a1 + 248) )
        {
          ppDevice = 0LL;
          Scene = Microsoft::WRL::ComPtr<IDCompositionVisual>::As<IDCompositionVisual2>(
                    (_QWORD *)(a1 + 136),
                    (__int64 *)&ppDevice);
          if ( Scene >= 0 )
            Scene = ((__int64 (__fastcall *)(ID3D11Device *, __int64))ppDevice->lpVtbl->CreateBlendState)(ppDevice, 1LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
        }
        if ( Scene >= 0 )
        {
          *(_BYTE *)(a1 + 96) = a4 & 1;
          *(_DWORD *)(a1 + 92) = *(_DWORD *)(a3 + 52);
          if ( (a4 & 2) != 0 )
            v19 = *(_DWORD *)(a3 + 56);
          else
            v19 = 0;
          v20 = pFeatureLevel;
          *(_DWORD *)(a1 + 88) = v19;
          Scene = CMotionBackground::_CreateScene(
                    a1,
                    v20,
                    *(unsigned int *)(a3 + 40),
                    *(unsigned int *)(a3 + 44),
                    *(_DWORD *)(a3 + 48));
        }
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &MotionBackground_SceneInitialization_Stop, Scene);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pFeatureLevel);
  return (unsigned int)Scene;
}
