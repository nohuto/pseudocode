/*
 * XREFs of ?SetClipRectangle@CWindowBorder@@AEAAXPEAVCRectangleGeometryProxy@@AEBUtagRECT@@@Z
 * Callers:
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?SetBorderRect@CWindowBorder@@QEAAXAEBUtagRECT@@@Z
 * Callees:
 *     ?SetRectangle@CRectangleGeometryProxy@@QEAAJMMMMMMMMMMMM_N@Z
 */

void __fastcall CWindowBorder::SetClipRectangle(
        CWindowBorder *this,
        struct CRectangleGeometryProxy *a2,
        const struct tagRECT *a3)
{
  float v3; // xmm5_4

  v3 = 0.0;
  if ( *((float *)this + 68) > 0.0 )
  {
    v3 = (float)((*((_DWORD *)this + 63) + 48) / 96);
  }
  CRectangleGeometryProxy::SetRectangle(a2, (float)a3->left + v3, (float)a3->top + v3, (float)a3->right - v3);
}
