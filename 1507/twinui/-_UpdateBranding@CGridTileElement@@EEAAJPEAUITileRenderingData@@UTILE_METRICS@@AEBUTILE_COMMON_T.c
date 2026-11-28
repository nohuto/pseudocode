/*
 * XREFs of ?_UpdateBranding@CGridTileElement@@EEAAJPEAUITileRenderingData@@UTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEB_N@Z @ 0x180348BD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEB_N_N@Z @ 0x180356090 (-UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_CO.c)
 */

__int64 __fastcall CGridTileElement::_UpdateBranding(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  _OWORD v8[8]; // [rsp+40h] [rbp-98h] BYREF

  v3 = a3[1];
  v8[0] = *a3;
  v4 = a3[2];
  v8[1] = v3;
  v5 = a3[3];
  v8[2] = v4;
  v6 = a3[4];
  v8[3] = v5;
  v8[4] = v6;
  v8[5] = a3[5];
  v8[6] = a3[6];
  v8[7] = a3[7];
  return CTileBrandingElement::UpdateBranding(*(_QWORD *)(a1 + 432), a2, v8);
}
