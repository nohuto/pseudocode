/*
 * XREFs of ?GetVisualBrush@CWindowSnapshot@@QEAAJAEBUtagRECT@@PEAVCVisualBrush@@PEAM@Z
 * Callers:
 *     ?GetSurfaceFromThumbnail@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@AEBUtagRECT@@_NPEAVCVisualBrush@@PEAUD2D_POINT_3F@@@Z
 *     ?Initialize@CTransitionWindowSnapshot@@MEAAJPEAVCTopLevelWindow@@PEAVCVisual@@AEBUtagRECT@@@Z
 *     ?MakeStatic@CSecondaryWindowRepresentation@@QEAAX_NAEBUD2D_POINTANDSIZE_L@@PEAVCVisualBrush@@@Z
 * Callees:
 *     ?Clone@CVisualBrush@@QEBAJPEAV1@@Z
 *     ?HasCVIOfCompatibleSize@CWindowSnapshot@@QEAA_NAEBUtagRECT@@@Z
 */

__int64 __fastcall CWindowSnapshot::GetVisualBrush(
        CWindowSnapshot *this,
        const struct tagRECT *a2,
        struct CVisualBrush *a3,
        float *a4)
{
  __int64 v7; // r8
  const char *v8; // r9
  unsigned int v9; // r11d

  if ( CWindowSnapshot::HasCVIOfCompatibleSize(this, a2) )
  {
    *a4 = *((float *)this + 14);
    return (unsigned int)CVisualBrush::Clone((CWindowSnapshot *)((char *)this + 40), a3, v7, v8);
  }
  return v9;
}
