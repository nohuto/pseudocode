/*
 * XREFs of ?PaintLightedRect@@YAJPEAUHDC__@@AEBUtagRECT@@K_N@Z @ 0x18051E208
 * Callers:
 *     _lambda_281cd6b855eece588ac9501e3367aed7_::operator() @ 0x1802E5B80 (_lambda_281cd6b855eece588ac9501e3367aed7_--operator().c)
 *     ?RenderLightedRectAndCompositeBitmap@BitmapHelpers@@YAJPEAUHBITMAP__@@PEAUISharedBitmap@@KUtagSIZE@@@Z @ 0x180324E08 (-RenderLightedRectAndCompositeBitmap@BitmapHelpers@@YAJPEAUHBITMAP__@@PEAUISharedBitmap@@KUtagSI.c)
 *     ?_PaintBackground@CAppSpaceElement@@AEAAX_NPEAUHDC__@@PEBUtagRECT@@2PEAU3@3@Z @ 0x180352CD0 (-_PaintBackground@CAppSpaceElement@@AEAAX_NPEAUHDC__@@PEBUtagRECT@@2PEAU3@3@Z.c)
 *     ?Paint@CZoomTileElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1803629E0 (-Paint@CZoomTileElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?Paint@CLightedRectElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18051F1D0 (-Paint@CLightedRectElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     s_BlendOverlayColor @ 0x18051E32C (s_BlendOverlayColor.c)
 */

__int64 __fastcall PaintLightedRect(HDC hdc, const struct tagRECT *a2, unsigned int a3, char a4)
{
  unsigned int v8; // r15d
  unsigned int v9; // eax
  unsigned int v10; // r9d
  unsigned int v11; // r8d
  _DWORD pMesh[2]; // [rsp+30h] [rbp-30h] BYREF
  _TRIVERTEX pVertex; // [rsp+38h] [rbp-28h] BYREF
  LONG right; // [rsp+48h] [rbp-18h]
  LONG bottom; // [rsp+4Ch] [rbp-14h]
  __int16 v17; // [rsp+50h] [rbp-10h]
  __int16 v18; // [rsp+52h] [rbp-Eh]
  __int16 v19; // [rsp+54h] [rbp-Ch]
  __int16 v20; // [rsp+56h] [rbp-Ah]

  v8 = 0;
  v9 = s_BlendOverlayColor(a3);
  v10 = v9;
  pVertex.x = a2->left;
  pVertex.y = a2->top;
  v11 = a3;
  if ( a4 )
    v11 = v9;
  pVertex.Alpha = -256;
  pVertex.Red = (unsigned __int8)v11 << 8;
  pVertex.Blue = BYTE2(v11) << 8;
  if ( a4 )
    v10 = a3;
  right = a2->right;
  bottom = a2->bottom;
  v20 = -256;
  v17 = (unsigned __int8)v10 << 8;
  v19 = BYTE2(v10) << 8;
  pVertex.Green = v11 & 0xFF00;
  v18 = v10 & 0xFF00;
  pMesh[1] = 1;
  pMesh[0] = 0;
  if ( !GdiGradientFill(hdc, &pVertex, 2u, pMesh, 1u, 0) )
    return (unsigned int)-2147467259;
  return v8;
}
