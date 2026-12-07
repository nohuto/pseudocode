/*
 * XREFs of ??1CVisual@@MEAA@XZ
 * Callers:
 *     ??1?$CSceneVisualGeneratedT@VCSceneVisual@@VCVisual@@@@MEAA@XZ
 *     ??1?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@MEAA@XZ
 *     ??1CCursorVisual@@MEAA@XZ
 *     ??1CLayerVisual@@UEAA@XZ
 *     ??1CSpriteVisual@@UEAA@XZ
 *     ??_GCShapeVisual@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??1?$CSparseAlignedStorage@$07$07@@QEAA@XZ
 *     ??1?$vector_facade@PEAVCVisual@@V?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@@detail@@QEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ??1CSparseStorage@@QEAA@XZ
 *     ??1CTreeData@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Tidy@?$vector@PEAVCLight@@V?$allocator@PEAVCLight@@@std@@@std@@AEAAXXZ
 *     ?ClearAllBackdropVisualImages@CVisual@@AEAAXXZ
 *     ?ClearInteraction@CVisual@@QEAAXXZ
 *     ?GetAdditionalDirtyRects@CVisual@@QEBAPEAVCMergedDirtyRect@@XZ
 *     ?GetBlurredWallpaperSurface@CVisual@@QEBAPEAVCVisualSurface@@XZ
 *     ?GetCachedWindowBackgroundTreatment@CVisual@@QEBAPEAVCCachedWindowBackgroundTreatment@@XZ
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetEffectInternal@CVisual@@QEBAPEAVCEffect@@XZ
 *     ?GetProjectedShadowCasters@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@XZ
 *     ?GetProjectedShadowReceivers@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowReceiver@@V?$allocator@PEAVCProjectedShadowReceiver@@@std@@@std@@XZ
 *     ?GetTransformParentDataInternal@CVisual@@QEBAPEAUTransformParentData@@XZ
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?GetUnusedTreeData@CVisual@@QEBAPEAVCTreeData@@XZ
 *     ?GetVisualTreeNoRef@CVisual@@QEBAPEAVCVisualTree@@XZ
 *     ?GetWindowBackgroundTreatmentInternal@CVisual@@QEBAPEAVCWindowBackgroundTreatment@@XZ
 *     ?OnDestroyingReceivingVisual@CProjectedShadowReceiver@@QEAAXXZ
 *     ?ReleaseBspPolygonList@CVisual@@IEAAXXZ
 *     ?ReleaseVisualTreeData@CVisual@@QEAAXPEAVCVisualTreeData@@@Z
 *     ?RemoveAllChildren@CVisual@@IEAAXXZ
 *     ?RemoveAllLights@CVisual@@AEAAXXZ
 *     ?RemoveDirtyRegionVisualizationData@CVisual@@AEAAXXZ
 *     ?RemoveVisualTree@CComposition@@QEAAXPEBVCVisualTree@@@Z
 *     ?SetBlurredWallpaperSurface@CVisual@@QEAAXPEAVCVisualSurface@@@Z
 *     ?SetCachedWindowBackgroundTreatment@CVisual@@QEAAXPEAVCCachedWindowBackgroundTreatment@@@Z
 *     ?SetCastingVisual@CProjectedShadowCaster@@QEAAXPEAVCVisual@@@Z
 *     ?SetProjectedShadowCasters@CVisual@@QEAAXPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@@Z
 *     ?SetProjectedShadowReceivers@CVisual@@QEAAXPEAV?$vector@PEAVCProjectedShadowReceiver@@V?$allocator@PEAVCProjectedShadowReceiver@@@std@@@std@@@Z
 *     ?SetTransformParentDataInternal@CVisual@@QEAAXPEAUTransformParentData@@@Z
 *     ?SetWindowBackgroundTreatmentInternal@CVisual@@QEAAXPEAVCWindowBackgroundTreatment@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     ?UnRegisterNotifierNoRelease@CResource@@QEAA_NPEAV1@@Z
 *     ?UnregisterSuperWetInkVisual@CSuperWetInkManager@@QEAAXPEAVCVisual@@@Z
 *     ?UnregisterTransformParentChild@CPreWalkVisual@@SAXPEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::~CVisual(CVisual *this)
{
  struct CVisualTree *VisualTreeNoRef; // rax
  __int64 v3; // rcx
  struct CResource **TransformParentDataInternal; // rax
  struct CResource **v5; // rdi
  struct CResource *EffectInternal; // rdi
  _DWORD **v7; // r14
  struct _LIST_ENTRY *TreeDataListHead; // rdi
  struct CTreeData *UnusedTreeData; // rax
  struct CMergedDirtyRect *AdditionalDirtyRects; // rax
  CComposition *v11; // rcx
  struct CResource *WindowBackgroundTreatmentInternal; // rax
  struct CCachedWindowBackgroundTreatment *CachedWindowBackgroundTreatment; // rax
  struct CResource *BlurredWallpaperSurface; // rax
  CComposition *CurrentFrameId; // rax
  __int64 v16; // rcx
  __int64 ProjectedShadowCasters; // rdi
  unsigned __int64 ProjectedShadowReceivers; // rdi
  CProjectedShadowReceiver **v19; // rbp
  CProjectedShadowReceiver **i; // rsi
  __int64 v21; // rcx

  *(_QWORD *)this = &CVisual::`vftable';
  VisualTreeNoRef = CVisual::GetVisualTreeNoRef(this);
  if ( VisualTreeNoRef )
  {
    v11 = (CComposition *)*((_QWORD *)VisualTreeNoRef + 3);
    *((_QWORD *)VisualTreeNoRef + 9) = 0LL;
    *((_OWORD *)VisualTreeNoRef + 5) = TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>::sc_rcEmpty;
    *((_QWORD *)VisualTreeNoRef + 12) = 0LL;
    CComposition::RemoveVisualTree(v11, VisualTreeNoRef);
  }
  CVisual::ReleaseBspPolygonList(this);
  CVisual::RemoveDirtyRegionVisualizationData(this);
  CVisual::RemoveAllChildren(this);
  CVisual::RemoveAllLights(this);
  v3 = *((_QWORD *)this + 31);
  if ( v3 && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 64LL))(v3, 143LL) )
  {
    CSuperWetInkManager::UnregisterSuperWetInkVisual(*((CSuperWetInkManager **)g_pComposition + 87), this);
  }
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 31));
  *((_QWORD *)this + 31) = 0LL;
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 29));
  *((_QWORD *)this + 29) = 0LL;
  TransformParentDataInternal = (struct CResource **)CVisual::GetTransformParentDataInternal(this);
  v5 = TransformParentDataInternal;
  if ( TransformParentDataInternal )
  {
    CResource::UnRegisterNotifierInternal(this, *TransformParentDataInternal);
    *v5 = 0LL;
    operator delete(v5);
    CVisual::SetTransformParentDataInternal(this, 0LL);
    CPreWalkVisual::UnregisterTransformParentChild(this);
  }
  EffectInternal = CVisual::GetEffectInternal(this);
  if ( CResource::UnRegisterNotifierNoRelease(this, EffectInternal) )
  {
    (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)EffectInternal + 16LL))(EffectInternal);
  }
  v7 = (_DWORD **)((char *)this + 224);
  if ( (**((_DWORD **)this + 28) & 0x800000) != 0 )
  {
    WindowBackgroundTreatmentInternal = CVisual::GetWindowBackgroundTreatmentInternal(this);
    CResource::UnRegisterNotifierInternal(this, WindowBackgroundTreatmentInternal);
    CVisual::SetWindowBackgroundTreatmentInternal(this, 0LL);
  }
  if ( (**v7 & 0x400000) != 0 )
  {
    CachedWindowBackgroundTreatment = CVisual::GetCachedWindowBackgroundTreatment(this);
    if ( CachedWindowBackgroundTreatment )
    {
      (*(void (__fastcall **)(struct CCachedWindowBackgroundTreatment *))(*(_QWORD *)CachedWindowBackgroundTreatment
                                                                        + 8LL))(CachedWindowBackgroundTreatment);
    }
    CVisual::SetCachedWindowBackgroundTreatment(this, 0LL);
  }
  if ( (**v7 & 0x20000) != 0 )
  {
    BlurredWallpaperSurface = CVisual::GetBlurredWallpaperSurface(this);
    CResource::UnRegisterNotifierInternal(this, BlurredWallpaperSurface);
    CVisual::SetBlurredWallpaperSurface(this, 0LL);
    *((_QWORD *)g_pComposition + 91) = 0LL;
    CurrentFrameId = GetCurrentFrameId();
    *(_QWORD *)(v16 + 736) = CurrentFrameId;
  }
  CVisual::ClearAllBackdropVisualImages(this);
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 30));
  *((_QWORD *)this + 30) = 0LL;
  CVisual::ClearInteraction(this);
  TreeDataListHead = CVisual::GetTreeDataListHead(this);
  if ( TreeDataListHead )
  {
    while ( TreeDataListHead->Flink != TreeDataListHead )
    {
      CVisual::ReleaseVisualTreeData(
        (CVisual *)TreeDataListHead->Flink[-7].Blink,
        (const struct CVisualTree **)&TreeDataListHead->Flink[-22]);
    }
    operator delete(TreeDataListHead);
  }
  if ( (**v7 & 0x100000) != 0 )
  {
    ProjectedShadowCasters = CVisual::GetProjectedShadowCasters((__int64)this);
    while ( 1 )
    {
      v21 = *(_QWORD *)(ProjectedShadowCasters + 8);
      if ( *(_QWORD *)ProjectedShadowCasters == v21 )
      {
        break;
      }
      CProjectedShadowCaster::SetCastingVisual(*(CVisual ***)(v21 - 8), 0LL);
    }
    CVisual::SetProjectedShadowCasters((__int64)this, 0LL);
    if ( *(_QWORD *)ProjectedShadowCasters )
    {
      std::_Deallocate<16>(
        *(void **)ProjectedShadowCasters,
        (*(_QWORD *)(ProjectedShadowCasters + 16) - *(_QWORD *)ProjectedShadowCasters) & 0xFFFFFFFFFFFFFFF8uLL);
      *(_QWORD *)ProjectedShadowCasters = 0LL;
      *(_QWORD *)(ProjectedShadowCasters + 8) = 0LL;
      *(_QWORD *)(ProjectedShadowCasters + 16) = 0LL;
    }
    operator delete((void *)ProjectedShadowCasters);
  }
  if ( (**v7 & 0x80000) != 0 )
  {
    ProjectedShadowReceivers = CVisual::GetProjectedShadowReceivers((__int64)this);
    v19 = *(CProjectedShadowReceiver ***)(ProjectedShadowReceivers + 8);
    for ( i = *(CProjectedShadowReceiver ***)ProjectedShadowReceivers; i != v19; ++i )
    {
      CProjectedShadowReceiver::OnDestroyingReceivingVisual(*i);
    }
    CVisual::SetProjectedShadowReceivers((__int64)this, 0LL);
    if ( *(_QWORD *)ProjectedShadowReceivers )
    {
      std::_Deallocate<16>(
        *(void **)ProjectedShadowReceivers,
        (*(_QWORD *)(ProjectedShadowReceivers + 16) - *(_QWORD *)ProjectedShadowReceivers) & 0xFFFFFFFFFFFFFFF8uLL);
      *(_QWORD *)ProjectedShadowReceivers = 0LL;
      *(_QWORD *)(ProjectedShadowReceivers + 8) = 0LL;
      *(_QWORD *)(ProjectedShadowReceivers + 16) = 0LL;
    }
    operator delete((void *)ProjectedShadowReceivers);
  }
  UnusedTreeData = CVisual::GetUnusedTreeData(this);
  if ( UnusedTreeData )
  {
    (**(void (__fastcall ***)(struct CTreeData *, __int64))UnusedTreeData)(UnusedTreeData, 1LL);
  }
  AdditionalDirtyRects = CVisual::GetAdditionalDirtyRects(this);
  operator delete(AdditionalDirtyRects);
  if ( *((char *)this + 100) < 0 )
  {
    --*(_DWORD *)(*((_QWORD *)this + 3) + 6408LL);
  }
  if ( (*((_BYTE *)this + 101) & 4) != 0 )
  {
    --*(_DWORD *)(*((_QWORD *)this + 3) + 6416LL);
  }
  *((_BYTE *)this + 330) = 0;
  *((_QWORD *)this + 40) = &CDesktopTreeData::`vftable';
  CTreeData::~CTreeData((CVisual *)((char *)this + 320));
  std::vector<CLight *>::_Tidy((__int64)this + 288);
  std::vector<CLight *>::_Tidy((__int64)this + 264);
  CSparseAlignedStorage<8,8>::~CSparseAlignedStorage<8,8>((void **)this + 28);
  CSparseStorage::~CSparseStorage((void **)this + 27);
  detail::vector_facade<CVisual *,detail::pointer_buffer_impl<CVisual *,0>>::~vector_facade<CVisual *,detail::pointer_buffer_impl<CVisual *,0>>((__int64 *)this + 10);
  CResource::~CResource(this);
}
