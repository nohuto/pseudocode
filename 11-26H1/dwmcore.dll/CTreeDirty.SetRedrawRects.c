/*
 * XREFs of ?SetRedrawRects@CTreeDirty@@AEAAXXZ
 * Callers:
 *     ?Clean@CVisualTree@@IEAAJPEAVCPreComputeContext@@@Z
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?EndPreCompute@CVisualTree@@QEAAXJ@Z
 * Callees:
 *     ?GetDirtyRects@CTreeDirty@@QEBA?AV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 *     memcpy_0
 */

void __fastcall CTreeDirty::SetRedrawRects(CTreeDirty *this)
{
  int v2; // ebx
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !*((_BYTE *)this + 2326) )
  {
    CTreeDirty::GetDirtyRects((__int64)this, v3);
    v2 = v3[0];
    memcpy_0((char *)this + 2176, (const void *)v3[1], 16LL * v3[0]);
    *((_DWORD *)this + 576) = v2;
    *((_BYTE *)this + 2326) = 1;
  }
}
