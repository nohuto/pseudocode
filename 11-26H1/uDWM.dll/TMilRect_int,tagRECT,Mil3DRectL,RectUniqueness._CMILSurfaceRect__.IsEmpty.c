/*
 * XREFs of ?IsEmpty@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMILSurfaceRect_@RectUniqueness@@@@QEBA_NXZ
 * Callers:
 *     ?Activate@CLivePreview@@QEAAJPEAPEAUHWND__@@IPEAU2@W4LIVEPREVIEW_TRIGGER@@IPEAUtagRECT@@@Z
 *     ?ComputeDisplayBounds@CDWMDisplaySet@@AEAAXXZ
 *     ?EnsureBorderSprite@CLegacyNonClientBackground@@AEAAJXZ
 *     ?IsEquivalentRotated@CDWMDisplaySet@@QEBA_NPEBV1@@Z
 *     ?IsEquivalentTo@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMILSurfaceRect_@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?UpdateAccentBlurRect@CAccent@@QEAAXAEBUtagRECT@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMILSurfaceRect_>::IsEmpty(struct tagRECT *a1)
{
  return a1->right <= a1->left || a1->bottom <= a1->top;
}
