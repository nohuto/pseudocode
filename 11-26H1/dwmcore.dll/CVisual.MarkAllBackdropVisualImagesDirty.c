/*
 * XREFs of ?MarkAllBackdropVisualImagesDirty@CVisual@@QEBAXPEBVCVisualTree@@@Z
 * Callers:
 *     ?ProcessPostSubgraphBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 *     ?ProcessPostSubgraphWindowBackgroundTreatment@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 * Callees:
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?MarkAllTargetsDirty@CCachedVisualImage@@QEAAXXZ
 */

void __fastcall CVisual::MarkAllBackdropVisualImagesDirty(CVisual *this, const struct CVisualTree *a2)
{
  __int64 **TreeData; // rax
  CCachedVisualImage **v3; // rbx
  CCachedVisualImage **v4; // rdi

  TreeData = CVisual::FindTreeData(this, a2);
  if ( TreeData )
  {
    v3 = (CCachedVisualImage **)TreeData[18];
    v4 = (CCachedVisualImage **)TreeData[19];
    while ( v3 != v4 )
    {
      CCachedVisualImage::MarkAllTargetsDirty(*v3++);
    }
  }
}
