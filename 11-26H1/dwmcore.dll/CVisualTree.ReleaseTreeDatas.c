/*
 * XREFs of ?ReleaseTreeDatas@CVisualTree@@AEAAXXZ
 * Callers:
 *     ??1CVisualTree@@UEAA@XZ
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

void __fastcall CVisualTree::ReleaseTreeDatas(CVisualTree *this)
{
  _QWORD *v1; // rsi
  _QWORD *v2; // rbx
  char **v3; // rbp
  const struct CVisualTree **v4; // rbx
  __int64 *v5; // r14
  __int64 ProjectedShadowCasters; // rax
  CProjectedShadowCaster **v7; // r15
  CProjectedShadowCaster **i; // rdi
  unsigned int Slot; // eax
  __int64 v10; // r10
  const struct CVisualTree ***v11; // rdx

  v1 = (_QWORD *)((char *)this + 2608);
  while ( 1 )
  {
    v2 = (_QWORD *)*v1;
    if ( (_QWORD *)*v1 == v1 )
    {
      break;
    }
    v3 = (char **)*(v2 - 15);
    v4 = (const struct CVisualTree **)(v2 - 46);
    v5 = (__int64 *)(v3 + 28);
    if ( (*(_DWORD *)v3[28] & 0x100000) != 0 )
    {
      ProjectedShadowCasters = CVisual::GetProjectedShadowCasters((__int64)v3);
      v7 = *(CProjectedShadowCaster ***)(ProjectedShadowCasters + 8);
      for ( i = *(CProjectedShadowCaster ***)ProjectedShadowCasters; i != v7; ++i )
      {
        CProjectedShadowCaster::RemoveVisualPropertyDataFromTree(*i, v4[48]);
      }
    }
    CTreeData::Clear((CTreeData *)v4);
    v4[48] = 0LL;
    if ( CVisual::GetUnusedTreeData((CVisual *)v3) )
    {
      *v4 = (const struct CVisualTree *)&CVisualTreeData::`vftable';
      CTreeData::~CTreeData((CTreeData *)v4);
      operator delete(v4);
    }
    else if ( (*(_DWORD *)*v5 & 0x10000000) != 0 )
    {
      Slot = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(*v5, 4);
      if ( Slot >= *(_DWORD *)(v10 + 4) )
      {
        v11 = 0LL;
      }
      else
      {
        v11 = (const struct CVisualTree ***)(v10
                                           + ((*(unsigned int *)(v10 + 4) + 15LL) & 0xFFFFFFFFFFFFFFF8uLL)
                                           + 8LL * Slot);
      }
      *v11 = v4;
    }
    else
    {
      *(_QWORD *)CSparseAlignedStorage<8,8>::AllocatedStorage::ReserveSlot(v3 + 28, 4) = v4;
    }
  }
}
