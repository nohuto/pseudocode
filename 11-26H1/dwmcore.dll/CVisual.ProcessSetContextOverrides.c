/*
 * XREFs of ?ProcessSetContextOverrides@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETCONTEXTOVERRIDES@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?GetWorldRenderingScaleOverride@CVisual@@QEBAMXZ
 *     ?GetWorldUpVectorOverride@CVisual@@QEBA?AUD2D_VECTOR_3F@@XZ
 *     ?InvalidateWorldTransform@CTreeData@@IEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?SetWorldRenderingScaleOverride@CVisual@@QEAAXM@Z
 *     ?SetWorldUpVectorOverride@CVisual@@QEAAXUD2D_VECTOR_3F@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CVisual::ProcessSetContextOverrides(
        CSparseStorage::AllocatedStorage **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_VISUAL_SETCONTEXTOVERRIDES *a3)
{
  float v5; // xmm1_4
  FLOAT v6; // xmm1_4
  CSparseStorage::AllocatedStorage *v7; // rax
  char v8; // al
  struct D2D_VECTOR_3F v10; // [rsp+20h] [rbp-28h] BYREF

  CVisual::GetWorldUpVectorOverride(this, &v10);
  v5 = *((float *)a3 + 2);
  if ( v5 != CVisual::GetWorldRenderingScaleOverride((CVisual *)this)
    || *((float *)a3 + 3) != v10.x
    || *((float *)a3 + 4) != v10.y
    || *((float *)a3 + 5) != v10.z )
  {
    CVisual::SetWorldRenderingScaleOverride((CVisual *)this, v5);
    v6 = *((float *)a3 + 4);
    v10.x = *((FLOAT *)a3 + 3);
    v10.z = *((FLOAT *)a3 + 5);
    v10.y = v6;
    CVisual::SetWorldUpVectorOverride((CVisual *)this, &v10);
    v7 = this[27];
    if ( (*((_DWORD *)v7 + 1) & 0x40000) != 0 || (*((_DWORD *)v7 + 1) & 0x20000) != 0 )
    {
      v8 = 16;
    }
    else
    {
      v8 = 0;
    }
    *((_BYTE *)this + 102) &= ~0x10u;
    *((_BYTE *)this + 102) |= v8;
    if ( ((_DWORD)this[12] & 0x2000) != 0 )
    {
      CTreeData::InvalidateWorldTransform((CTreeData *)(this + 40));
      CVisual::PropagateFlags((__int64)this, 0x10u);
    }
  }
  return 0LL;
}
