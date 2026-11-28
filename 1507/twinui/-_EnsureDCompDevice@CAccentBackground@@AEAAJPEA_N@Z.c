/*
 * XREFs of ?_EnsureDCompDevice@CAccentBackground@@AEAAJPEA_N@Z @ 0x180299ADC
 * Callers:
 *     ?EnsureMotionBackground@CAccentBackground@@QEAAJXZ @ 0x18029868C (-EnsureMotionBackground@CAccentBackground@@QEAAJXZ.c)
 *     ?_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z @ 0x18029A100 (-_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIDXGIDevice@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800F26DC (--$As@UIDXGIDevice@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDXGID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$As@UIDCompositionDeviceInternal@@@?$ComPtr@UIDCompositionDevice@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDCompositionDeviceInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x180297B58 (--$As@UIDCompositionDeviceInternal@@@-$ComPtr@UIDCompositionDevice@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 *     ?_TearDownScene@CAccentBackground@@AEAAXXZ @ 0x18029A89C (-_TearDownScene@CAccentBackground@@AEAAXXZ.c)
 */

__int64 __fastcall CAccentBackground::_EnsureDCompDevice(CAccentBackground *this, bool *a2)
{
  int v2; // eax
  __int64 *v3; // rdi
  __int64 v4; // rsi
  D3D_DRIVER_TYPE *v7; // r14
  int v8; // ebx
  ID3D11DeviceContext *ppImmediateContext; // [rsp+50h] [rbp-29h] BYREF
  __int64 v11; // [rsp+58h] [rbp-21h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+60h] [rbp-19h] BYREF
  __int16 v13; // [rsp+68h] [rbp-11h] BYREF
  LARGE_INTEGER v14; // [rsp+70h] [rbp-9h]
  void *v15; // [rsp+88h] [rbp+Fh]
  int v16; // [rsp+E0h] [rbp+67h] BYREF
  D3D_FEATURE_LEVEL pFeatureLevel; // [rsp+E8h] [rbp+6Fh] BYREF
  ID3D11Device *ppDevice; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v19; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = 0;
  *a2 = 0;
  v3 = (__int64 *)((char *)this + 328);
  v16 = 0;
  v4 = *((_QWORD *)this + 41);
  if ( v4 )
  {
    LODWORD(v4) = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)v4 + 208LL))(*((_QWORD *)this + 41), &v16);
    v2 = v16;
  }
  if ( (int)v4 < 0 || !v2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
    CAccentBackground::_TearDownScene(this);
    v11 = 0LL;
    v7 = (D3D_DRIVER_TYPE *)&v19;
    ppDevice = 0LL;
    ppImmediateContext = 0LL;
    v8 = 0;
    v19 = 0x500000001LL;
    while ( 1 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppImmediateContext);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
      LODWORD(v4) = D3D11CreateDevice(0LL, *v7, 0LL, 0x20u, 0LL, 0, 7u, &ppDevice, &pFeatureLevel, &ppImmediateContext);
      if ( (int)v4 >= 0 )
        break;
      ++v8;
      ++v7;
      if ( (unsigned __int64)v8 >= 2 )
        goto LABEL_14;
    }
    LODWORD(v4) = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>(&ppDevice, &v11);
    if ( (int)v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
      LODWORD(v4) = DCompositionCreateDevice2(v11, &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3, v3);
      if ( (int)v4 >= 0 )
      {
        v19 = 0LL;
        *a2 = 1;
        memset_0(&v13, 0, 0x38uLL);
        QueryPerformanceCounter(&PerformanceCount);
        v13 = 256;
        v15 = &unk_18068CDC8;
        v14 = PerformanceCount;
        if ( (int)Microsoft::WRL::ComPtr<IDCompositionDevice>::As<IDCompositionDeviceInternal>(v3, &v19) >= 0 )
          (*(void (__fastcall **)(__int64, __int16 *))(*(_QWORD *)v19 + 80LL))(v19, &v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      }
    }
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppImmediateContext);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  return (unsigned int)v4;
}
