/*
 * XREFs of ?_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z @ 0x180064C3C
 * Callers:
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18010542C (-RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x1800F69E8 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CSolidColorThumbnail::_CreateVisual(CSolidColorThumbnail *this, int a2, const struct tagSIZE *a3)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64 *); // rbx
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64 *); // rbx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, char *); // rbx
  __int64 v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+90h] [rbp+30h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+48h] BYREF

  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v21 = 0LL;
  v18 = 0LL;
  v5 = *((_QWORD *)this + 59);
  v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v7 = v6(v5, &v18);
  if ( v7 < 0 )
    goto LABEL_7;
  v19 = 0LL;
  BYTE3(v20) = -1;
  BYTE1(v20) = BYTE1(a2);
  BYTE2(v20) = a2;
  LOBYTE(v20) = BYTE2(a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v7 = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDesktopDevice>(
         *((_QWORD *)this + 59),
         3LL,
         (unsigned int)v20,
         &v19);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 120LL))(v18, v19);
  v8 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v7 >= 0 )
  {
    v9 = 0LL;
    v21 = v18;
  }
  else
  {
LABEL_7:
    v9 = v18;
  }
  if ( v9 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v7 >= 0 )
  {
    v10 = v21;
    v11 = *((_QWORD *)this + 59);
    v20 = 0LL;
    v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 88LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v7 = v12(v11, &v20);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 32LL))(v20);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 48LL))(v20);
        if ( v7 >= 0 )
          v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 56LL))(v10, v20);
      }
    }
    v13 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v7 >= 0 )
    {
      v14 = *((_QWORD *)this + 59);
      v15 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
      v7 = v15(v14, (char *)this + 144);
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 18) + 128LL))(
               *((_QWORD *)this + 18),
               v21,
               0LL,
               0LL);
    }
  }
  v16 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v7;
}
