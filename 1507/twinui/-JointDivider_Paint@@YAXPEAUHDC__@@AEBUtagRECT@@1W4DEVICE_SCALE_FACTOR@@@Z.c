/*
 * XREFs of ?JointDivider_Paint@@YAXPEAUHDC__@@AEBUtagRECT@@1W4DEVICE_SCALE_FACTOR@@@Z @ 0x1804C5E8C
 * Callers:
 *     ?_PaintDividerForDWM@CAppTransitionManager@@AEAAJPEAUHDC__@@PEAUHBITMAP__@@PEAUtagBITMAPINFO@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1801DADAC (-_PaintDividerForDWM@CAppTransitionManager@@AEAAJPEAUHDC__@@PEAUHBITMAP__@@PEAUtagBITMAPINFO@@W4.c)
 *     ??$LambdaCustomPaintProc@V_lambda_95149074ea29b8727a4bb95dc3977e17_@@PEAUHDC__@@@@YAXPEAUHDC__@@AEBUtagSIZE@@_J@Z @ 0x1804D3000 (--$LambdaCustomPaintProc@V_lambda_95149074ea29b8727a4bb95dc3977e17_@@PEAUHDC__@@@@YAXPEAUHDC__@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?s_LoadGlyphFont@AppBarInvoker@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18024BD90 (-s_LoadGlyphFont@AppBarInvoker@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?s_HandlePaint@JointDivider@@SAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z @ 0x1804C6284 (-s_HandlePaint@JointDivider@@SAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT.c)
 */

void __fastcall JointDivider_Paint(
        HDC hdc,
        const struct tagRECT *a2,
        const struct tagRECT *a3,
        enum DEVICE_SCALE_FACTOR a4)
{
  HFONT GlyphFont; // rbx
  HDC__ v9; // [rsp+30h] [rbp-58h] BYREF
  LONG top; // [rsp+34h] [rbp-54h]
  LONG right; // [rsp+38h] [rbp-50h]
  LONG bottom; // [rsp+3Ch] [rbp-4Ch]
  HDC__ rcSrc; // [rsp+40h] [rbp-48h] BYREF
  LONG v14; // [rsp+44h] [rbp-44h]
  LONG v15; // [rsp+48h] [rbp-40h]
  LONG v16; // [rsp+4Ch] [rbp-3Ch]

  GlyphFont = AppBarInvoker::s_LoadGlyphFont(a4);
  v9.unused = a3->left;
  top = a3->top;
  right = a3->right;
  bottom = a3->bottom;
  rcSrc.unused = a2->left;
  v14 = a2->top;
  v15 = a2->right;
  v16 = a2->bottom;
  JointDivider::s_HandlePaint(hdc, &rcSrc, &v9, a4, GlyphFont);
  if ( GlyphFont )
    DeleteObject(GlyphFont);
}
