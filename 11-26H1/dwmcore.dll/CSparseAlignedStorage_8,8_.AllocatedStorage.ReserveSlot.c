/*
 * XREFs of ?ReserveSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@SAAEAT?$_Align_type@N$07@std@@PEAPEAV12@I@Z
 * Callers:
 *     ?Link@CVisualTreeData@@MEAAXXZ
 *     ?ReleaseTreeDatas@CVisualTree@@AEAAXXZ
 *     ?ReleaseVisualTreeData@CVisual@@QEAAXPEAVCVisualTreeData@@@Z
 *     ?SetBlurredWallpaperSurface@CVisual@@QEAAXPEAVCVisualSurface@@@Z
 *     ?SetBspPolygonList@CVisual@@QEAAXPEAV?$DynArray@PEAVCPolygon@@$0A@@@@Z
 *     ?SetCachedWindowBackgroundTreatment@CVisual@@QEAAXPEAVCCachedWindowBackgroundTreatment@@@Z
 *     ?SetDirtyRegionVisualizationData@CVisual@@QEAAXPEAV?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@@2@@std@@@Z
 *     ?SetDropShadow@CSpriteVisual@@IEAAXPEAVCDropShadow@@@Z
 *     ?SetEffectInternal@CVisual@@QEAAXPEAVCEffect@@@Z
 *     ?SetInteractionInternal@CVisual@@QEAAXPEAVCInteraction@@@Z
 *     ?SetProjectedShadowCasters@CVisual@@QEAAXPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@@Z
 *     ?SetProjectedShadowReceivers@CVisual@@QEAAXPEAV?$vector@PEAVCProjectedShadowReceiver@@V?$allocator@PEAVCProjectedShadowReceiver@@@std@@@std@@@Z
 *     ?SetSharedChildChannelNoRef@CVisual@@QEAAXPEAVCChannelContext@@@Z
 *     ?SetTransformParentDataInternal@CVisual@@QEAAXPEAUTransformParentData@@@Z
 *     ?SetVisualTreeNoRef@CVisual@@QEAAXPEAVCVisualTree@@@Z
 *     ?SetWindowBackgroundTreatmentInternal@CVisual@@QEAAXPEAVCWindowBackgroundTreatment@@@Z
 * Callees:
 *     ?Allocate@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@CAPEAV12@I@Z
 *     memcpy_0
 */

unsigned __int64 __fastcall CSparseAlignedStorage<8,8>::AllocatedStorage::ReserveSlot(char **a1, char a2)
{
  char *v2; // r14
  __int64 v3; // rdi
  char *v6; // rbx
  unsigned int v7; // ecx
  _BYTE *v8; // rax
  char *v10; // rbp
  HANDLE ProcessHeap; // rax

  v2 = *a1;
  v3 = 0LL;
  v6 = *a1;
  v7 = *((_DWORD *)*a1 + 1);
  if ( v7 )
  {
    v8 = v2 + 8;
    while ( *v8 )
    {
      v3 = (unsigned int)(v3 + 1);
      ++v8;
      if ( (unsigned int)v3 >= v7 )
      {
        goto LABEL_6;
      }
    }
  }
  else
  {
LABEL_6:
    if ( (_DWORD)v3 == v7 )
    {
      v10 = v6;
      v6 = (char *)CSparseAlignedStorage<8,8>::AllocatedStorage::Allocate(v7 + 4);
      *a1 = v6;
      if ( v10 != (char *)&CSparseAlignedStorage<8,8>::k_defaultEmptyAllocatedStorage )
      {
        *(_DWORD *)v6 = *(_DWORD *)v2;
        memcpy_0(v6 + 8, v2 + 8, *((unsigned int *)v2 + 1));
        memcpy_0(
          &v6[(*((unsigned int *)v6 + 1) + 15LL) & 0xFFFFFFFFFFFFFFF8uLL],
          &v10[(*((unsigned int *)v2 + 1) + 15LL) & 0xFFFFFFFFFFFFFFF8uLL],
          8LL * *((unsigned int *)v2 + 1));
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v10);
      }
    }
  }
  *(_DWORD *)v6 |= __ROR4__(1, a2);
  v6[v3 + 8] = a2;
  return (unsigned __int64)&v6[8 * v3 + ((*((unsigned int *)v6 + 1) + 15LL) & 0xFFFFFFFFFFFFFFF8uLL)];
}
