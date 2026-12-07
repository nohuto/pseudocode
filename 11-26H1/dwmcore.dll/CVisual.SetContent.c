/*
 * XREFs of ?SetContent@CVisual@@MEAAJPEAVCContent@@@Z
 * Callers:
 *     ?EnsureShapeTree@CShapeVisual@@AEAAJPEAPEAVCShapeTree@@@Z
 *     ?OnRootChanged@CSceneVisual@@QEAAJXZ
 *     ?ProcessSetRedirectedVisual@CRedirectVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REDIRECTVISUAL_SETREDIRECTEDVISUAL@@@Z
 *     ?SetContent@CRedirectVisual@@MEAAJPEAVCContent@@@Z
 *     ?SetContent@CSpriteVisual@@MEAAJPEAVCContent@@@Z
 *     ?SetSuperWetInkSource@?$CSuperWetInkVisualGeneratedT@VCSuperWetInkVisual@@VCVisual@@@@QEAAJPEAVCSuperWetSource@@@Z
 * Callees:
 *     ?ClearContentTreeDataCaches@CVisual@@IEAAXXZ
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?last@?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@QEBAPEAPEAVCResource@@XZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?RegisterSuperWetInkVisual@CSuperWetInkManager@@QEAAXPEAVCVisual@@@Z
 *     ?reserve_region@?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@IEAAPEAPEAVCResource@@_K0@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     ?UnregisterSuperWetInkVisual@CSuperWetInkManager@@QEAAXPEAVCVisual@@@Z
 *     ?UpdateContentFlags@CVisual@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::SetContent(struct CResource **this, struct CContent *a2)
{
  struct CResource *v4; // rcx
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax

  if ( a2 != this[31] )
  {
    CVisual::ClearContentTreeDataCaches((CVisual *)this);
    v4 = this[31];
    if ( v4 && (*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)v4 + 64LL))(v4, 143LL) )
    {
      CSuperWetInkManager::UnregisterSuperWetInkVisual(
        *((CSuperWetInkManager **)g_pComposition + 87),
        (struct CVisual *)this);
    }
    if ( a2 )
    {
      v5 = detail::pointer_buffer_impl<CResource *,0>::last((__int64 *)a2 + 4);
      v6 = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first((_QWORD *)a2 + 4);
      *(_QWORD *)detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::reserve_region(
                   (__int64 *)a2 + 4,
                   (__int64)(v5 - v6) >> 3) = this;
      detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first((_QWORD *)a2 + 4);
      (*(void (__fastcall **)(struct CContent *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    CResource::UnRegisterNotifierInternal((CResource *)this, this[31]);
    this[31] = a2;
    if ( a2 && (*(unsigned __int8 (__fastcall **)(struct CContent *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 143LL) )
    {
      CSuperWetInkManager::RegisterSuperWetInkVisual(
        *((CSuperWetInkManager **)g_pComposition + 87),
        (struct CVisual *)this);
    }
    CVisual::UpdateContentFlags((CVisual *)this);
    CVisual::PropagateFlags((__int64)this, 0x15u);
  }
  return 0LL;
}
