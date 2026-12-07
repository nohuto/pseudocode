/*
 * XREFs of ?InvalidateTransformParent@CVisual@@IEAAXPEBVCVisualTree@@@Z
 * Callers:
 *     ?CalcTransform@CPreWalkVisual@@AEAAXPEAVCVisual@@PEBVCVisualTree@@_K@Z
 * Callees:
 *     ?EnsureTreeData@CVisual@@QEAAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetTransformParentDataInternal@CVisual@@QEBAPEAUTransformParentData@@XZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

void __fastcall CVisual::InvalidateTransformParent(CVisual *this, CVisual **a2)
{
  const struct CVisualTree *v3; // r10
  void ***v4; // rdi
  bool v5; // zf
  void **v6; // rcx

  if ( this != a2[9] && CVisual::GetTransformParentDataInternal(this) )
  {
    v4 = CVisual::EnsureTreeData(this, v3);
    v5 = *((_BYTE *)v4 + 13) == 0;
    v6 = v4[31];
    *((_BYTE *)v4 + 12) = 0;
    v4[29] = (void **)*((_QWORD *)v6[3] + 115);
    if ( !v5 )
    {
      CVisual::PropagateFlags((__int64)this, 5u);
      *((_BYTE *)v4 + 137) = 1;
    }
  }
}
