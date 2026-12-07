/*
 * XREFs of ?SetFullDirty@CTreeDirty@@QEAAXXZ
 * Callers:
 *     ?Add@CTreeDirty@@QEAAJPEAVCVisual@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Clean@CVisualTree@@IEAAJPEAVCPreComputeContext@@@Z
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?EndPreCompute@CVisualTree@@QEAAXJ@Z
 * Callees:
 *     ?Initialize@CTreeDirty@@QEAAX_N@Z
 */

void __fastcall CTreeDirty::SetFullDirty(CTreeDirty *this)
{
  char v2; // di
  __int64 v3; // rbx

  if ( !*((_BYTE *)this + 2324) )
  {
    v2 = *((_BYTE *)this + 2325);
    v3 = *((_QWORD *)this + 1);
    CTreeDirty::Initialize(this, 1);
    *((_BYTE *)this + 2325) = v2;
    *((_QWORD *)this + 1) = v3;
  }
}
