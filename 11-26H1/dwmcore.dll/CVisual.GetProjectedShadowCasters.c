/*
 * XREFs of ?GetProjectedShadowCasters@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@XZ
 * Callers:
 *     ??1CVisual@@MEAA@XZ
 *     ?AddProjectedShadowCaster@CVisual@@QEAAXPEAVCProjectedShadowCaster@@@Z
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?DirtyProjectedShadowCasters@CVisual@@QEAAXXZ
 *     ?OnClipChanged@CVisual@@AEAAXXZ
 *     ?OnLayoutChanged@CVisual@@AEAAXXZ
 *     ?ReleaseTreeDatas@CVisualTree@@AEAAXXZ
 *     ?ReleaseVisualTreeData@CVisual@@QEAAXPEAVCVisualTreeData@@@Z
 *     ?RemoveProjectedShadowCaster@CVisual@@QEAAXPEAVCProjectedShadowCaster@@@Z
 * Callees:
 *     ?FindSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@AEBAII@Z
 */

__int64 __fastcall CVisual::GetProjectedShadowCasters(__int64 a1)
{
  unsigned int Slot; // eax
  __int64 v2; // r10
  unsigned __int64 v3; // rax

  if ( (**(_DWORD **)(a1 + 224) & 0x100000) == 0 )
  {
    return 0LL;
  }
  Slot = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(*(_QWORD *)(a1 + 224), 12);
  if ( Slot >= *(_DWORD *)(v2 + 4) )
  {
    v3 = 0LL;
  }
  else
  {
    v3 = v2 + ((*(unsigned int *)(v2 + 4) + 15LL) & 0xFFFFFFFFFFFFFFF8uLL) + 8LL * Slot;
  }
  return *(_QWORD *)v3;
}
