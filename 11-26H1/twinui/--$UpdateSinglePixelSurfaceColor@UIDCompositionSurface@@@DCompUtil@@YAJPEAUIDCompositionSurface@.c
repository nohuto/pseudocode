/*
 * XREFs of ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x18008C998
 * Callers:
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x1800F69E8 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositi.c)
 *     ?SetColor@DCompThumbnailFrame@@QEAAXKM@Z @ 0x1801C3A7C (-SetColor@DCompThumbnailFrame@@QEAAXKM@Z.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x18039B798 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCom_ea_18039B798.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(__int64 a1, int a2)
{
  __int64 (__fastcall *v3)(__int64, _QWORD, GUID *, __int64 *, __int64 *); // rbx
  int v4; // esi
  __int64 v5; // rbx
  void (__fastcall *v6)(__int64, __int64 *); // rdi
  __int64 v7; // rbx
  void (__fastcall *v8)(__int64, __int64 *); // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // [rsp+40h] [rbp-9h] BYREF
  __int64 v14; // [rsp+48h] [rbp-1h] BYREF
  __int64 v15; // [rsp+50h] [rbp+7h] BYREF
  int v16; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+60h] [rbp+17h] BYREF
  __int64 v18; // [rsp+68h] [rbp+1Fh] BYREF
  int v19; // [rsp+70h] [rbp+27h]
  int v20; // [rsp+74h] [rbp+2Bh]
  int v21; // [rsp+78h] [rbp+2Fh]
  int v22; // [rsp+7Ch] [rbp+33h]

  v16 = a2;
  v17 = 0LL;
  v13 = 0LL;
  v3 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, __int64 *))(*(_QWORD *)a1 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v4 = v3(a1, 0LL, &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c, &v13, &v17);
  if ( v4 >= 0 )
  {
    v15 = 0LL;
    v5 = v13;
    v6 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v6(v5, &v15);
    v14 = 0LL;
    v7 = v15;
    v8 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 320LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v8(v7, &v14);
    v18 = v17;
    v19 = 0;
    v20 = v17 + 1;
    v21 = HIDWORD(v17) + 1;
    v22 = 1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64 *, int *, int, int))(*(_QWORD *)v14 + 384LL))(
      v14,
      v13,
      0LL,
      &v18,
      &v16,
      4,
      4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
    v9 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v10 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  v11 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v4;
}
