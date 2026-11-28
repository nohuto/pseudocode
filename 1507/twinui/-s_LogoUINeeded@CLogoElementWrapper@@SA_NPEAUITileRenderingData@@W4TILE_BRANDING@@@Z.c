/*
 * XREFs of ?s_LogoUINeeded@CLogoElementWrapper@@SA_NPEAUITileRenderingData@@W4TILE_BRANDING@@@Z @ 0x180360310
 * Callers:
 *     ?UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEB_N_N@Z @ 0x180356090 (-UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_CO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CLogoElementWrapper::s_LogoUINeeded(__int64 a1, int a2)
{
  bool v3; // bl
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  if ( ((a2 - 2) & 0xFFFFFFFB) == 0 )
    return 1;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
  v3 = (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 120LL))(a1, &v5) >= 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
  return v3;
}
