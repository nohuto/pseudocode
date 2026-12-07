/*
 * XREFs of ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z
 * Callers:
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@KPEAPEAUIDCompositionSurface@@@Z
 * Callees:
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 *a4)
{
  int updated; // edi
  __int64 v8; // rax
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v10 = 0LL;
  updated = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, __int64 *))(*(_QWORD *)a1 + 64LL))(
              a1,
              1LL,
              1LL,
              87LL,
              3,
              &v10);
  if ( updated < 0 || (updated = DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v10, a3), updated < 0) )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = v10;
    v10 = 0LL;
  }
  *a4 = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)updated;
}
