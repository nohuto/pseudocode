/*
 * XREFs of ?WorldTransformChangedInCurrentFrame@CTreeData@@IEBA_NXZ
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?UpdateWorldTransform@CVisual@@AEBAXPEBVCVisualTree@@PEAVCTreeData@@_NPEBV3@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CTreeData::WorldTransformChangedInCurrentFrame(CTreeData *this)
{
  char v1; // r9

  v1 = 0;
  if ( *((_BYTE *)this + 15) )
  {
    return *((_QWORD *)this + 28) == *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 31) + 24LL) + 920LL);
  }
  return v1;
}
