/*
 * XREFs of ?ReleaseVisualTreeData@CVisual@@QEAAXPEAVCVisualTreeData@@@Z
 * Callers:
 *     ??1CVisual@@MEAA@XZ
 * Callees:
 *     ??1CTreeData@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?Clear@CTreeData@@MEAAXXZ
 *     ?FindSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@AEBAII@Z
 *     ?GetProjectedShadowCasters@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@XZ
 *     ?GetUnusedTreeData@CVisual@@QEBAPEAVCTreeData@@XZ
 *     ?RemoveVisualPropertyDataFromTree@CProjectedShadowCaster@@QEAAXPEBVCVisualTree@@@Z
 *     ?ReserveSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@SAAEAT?$_Align_type@N$07@std@@PEAPEAV12@I@Z
 */

void __fastcall CVisual::ReleaseVisualTreeData(CVisual *this, const struct CVisualTree **a2)
{
  __int64 *v2; // rsi
  __int64 ProjectedShadowCasters; // rax
  CProjectedShadowCaster **v6; // r14
  CProjectedShadowCaster **i; // rdi
  unsigned int Slot; // eax
  const struct CVisualTree ***v9; // r10
  __int64 v10; // r11

  v2 = (__int64 *)((char *)this + 224);
  if ( (**((_DWORD **)this + 28) & 0x100000) != 0 )
  {
    ProjectedShadowCasters = CVisual::GetProjectedShadowCasters((__int64)this);
    v6 = *(CProjectedShadowCaster ***)(ProjectedShadowCasters + 8);
    for ( i = *(CProjectedShadowCaster ***)ProjectedShadowCasters; i != v6; ++i )
    {
      CProjectedShadowCaster::RemoveVisualPropertyDataFromTree(*i, a2[48]);
    }
  }
  CTreeData::Clear((CTreeData *)a2);
  a2[48] = 0LL;
  if ( CVisual::GetUnusedTreeData(this) )
  {
    *a2 = (const struct CVisualTree *)&CVisualTreeData::`vftable';
    CTreeData::~CTreeData((CTreeData *)a2);
    operator delete(a2);
  }
  else if ( (*(_DWORD *)*v2 & 0x10000000) != 0 )
  {
    Slot = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(*v2, 4);
    if ( Slot < *(_DWORD *)(v10 + 4) )
    {
      v9 = (const struct CVisualTree ***)(v10
                                        + ((*(unsigned int *)(v10 + 4) + 15LL) & 0xFFFFFFFFFFFFFFF8uLL)
                                        + 8LL * Slot);
    }
    *v9 = a2;
  }
  else
  {
    *(_QWORD *)CSparseAlignedStorage<8,8>::AllocatedStorage::ReserveSlot((char **)v2, 4) = a2;
  }
}
