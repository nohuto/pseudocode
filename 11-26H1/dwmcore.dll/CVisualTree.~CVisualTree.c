/*
 * XREFs of ??1CVisualTree@@UEAA@XZ
 * Callers:
 *     ??1CDesktopTree@@UEAA@XZ
 *     ??_ECVisualTree@@UEAAPEAXI@Z
 *     ??_GCSubVisualTree@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_ptr@VCPreComputeContext@@U?$default_delete@VCPreComputeContext@@@std@@@std@@QEAA@XZ
 *     ??1?$vector_facade@PEAVIVisualTreeClient@@V?$buffer_impl@PEAVIVisualTreeClient@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ?FindSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@AEBAII@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?ReleaseDirtyRegionAnnotationBuffers@CDirtyRegionAnnotationAllocationSet@@AEAAXXZ
 *     ?ReleaseTreeDatas@CVisualTree@@AEAAXXZ
 */

void __fastcall CVisualTree::~CVisualTree(CVisualTree *this)
{
  __int64 v1; // r10
  _DWORD *v3; // r10
  unsigned int Slot; // eax
  __int64 v5; // r10

  v1 = *((_QWORD *)this + 9);
  *(_QWORD *)this = &CVisualTree::`vftable';
  if ( v1 )
  {
    v3 = *(_DWORD **)(v1 + 224);
    if ( (*v3 & 0x8000000) != 0 )
    {
      *v3 &= ~0x8000000u;
      Slot = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot((__int64)v3, 5);
      if ( Slot < *(_DWORD *)(v5 + 4) )
      {
        *(_BYTE *)(Slot + v5 + 8) = 0;
      }
    }
  }
  CVisualTree::ReleaseTreeDatas(this);
  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)this + 315);
  detail::vector_facade<IVisualTreeClient *,detail::buffer_impl<IVisualTreeClient *,4,1,detail::liberal_expansion_policy>>::~vector_facade<IVisualTreeClient *,detail::buffer_impl<IVisualTreeClient *,4,1,detail::liberal_expansion_policy>>((__int64 *)this + 306);
  CDirtyRegionAnnotationAllocationSet::ReleaseDirtyRegionAnnotationBuffers((CVisualTree *)((char *)this + 712));
  std::unique_ptr<CPreComputeContext>::~unique_ptr<CPreComputeContext>((void ***)this + 13);
  CResource::~CResource(this);
}
