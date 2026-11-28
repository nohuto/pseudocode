/*
 * XREFs of ??$LambdaCustomPaintProc@V_lambda_fddcf7dc0706d29801b99bd1e32708b7_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x18039DF00
 * Callers:
 *     <none>
 * Callees:
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x18039E6C4 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z.c)
 */

void __fastcall LambdaCustomPaintProc<_lambda_fddcf7dc0706d29801b99bd1e32708b7_,ID2D1DeviceContext *>(
        struct ID2D1DeviceContext *a1,
        struct tagSIZE *a2,
        CVirtualDesktopNewElement **a3)
{
  struct tagSIZE v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = *a2;
  CVirtualDesktopNewElement::_RenderBackgroundVisual(*a3, a1, &v3);
}
