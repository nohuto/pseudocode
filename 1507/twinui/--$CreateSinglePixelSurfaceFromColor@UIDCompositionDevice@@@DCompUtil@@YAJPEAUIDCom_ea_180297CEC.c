/*
 * XREFs of ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x180297CEC
 * Callers:
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@KPEAPEAUIDCompositionSurface@@@Z @ 0x180297CAC (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevic.c)
 * Callees:
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x1800A9EB4 (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>(
        __int64 *a1,
        __int64 a2,
        int a3,
        __int64 *a4)
{
  __int64 v6; // rax
  int updated; // ebx
  __int64 v8; // rax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+50h] [rbp+18h]

  v11 = a3;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  v6 = *a1;
  v10 = 0LL;
  updated = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, int, __int64 *))(v6 + 64))(
              a1,
              1LL,
              1LL,
              87LL,
              3,
              &v10);
  if ( updated < 0 || (updated = DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v10, v11), updated < 0) )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = v10;
    v10 = 0LL;
  }
  *a4 = v8;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  return (unsigned int)updated;
}
