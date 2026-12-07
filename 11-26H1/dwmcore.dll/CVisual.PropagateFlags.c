/*
 * XREFs of ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 * Callers:
 *     ?AddAdditionalDirtyRect@CVisual@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?AddProjectedShadowReceiver@CVisual@@QEAAXPEAVCProjectedShadowReceiver@@@Z
 *     ?CalcTransform@CPreWalkVisual@@AEAAXPEAVCVisual@@PEBVCVisualTree@@_K@Z
 *     ?DirtyBoundsForTransformParentChild@CPreWalkVisual@@CAXPEAVCVisual@@PEBVCVisualTree@@@Z
 *     ?DirtyOnNewData@CVisual@@QEAAXXZ
 *     ?GetTransformParentForValidation@CVisual@@IEAAPEAV1@PEBVCVisualTree@@PEA_N@Z
 *     ?Invalidate@CWindowNode@@AEAAXW4ContentType@1@W4VisualDirty@@@Z
 *     ?InvalidateTransformParent@CVisual@@IEAAXPEBVCVisualTree@@@Z
 *     ?NotifyDirtySurface@CWindowNode@@QEAAXAEBVCRegion@@_N@Z
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnCursorIdChanged@CCursorVisual@@IEAAXXZ
 *     ?OnMonitorTargetsChanged@CGlobalComposition@@UEAAXXZ
 *     ?OnSourceModificationsChanged@CWindowNode@@AEAAXXZ
 *     ?ProcessForceLowColor@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_FORCELOWCOLOR@@@Z
 *     ?ProcessProtectContent@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_PROTECTCONTENT@@@Z
 *     ?ProcessReadyGdiSpriteBitmaps@CWindowNode@@AEAA_NXZ
 *     ?ProcessResampleMode@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_RESAMPLEMODE@@@Z
 *     ?ProcessSetBlurredWallpaperSurface@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETBLURREDWALLPAPERSURFACE@@@Z
 *     ?ProcessSetBlurredWallpaperSurfaceRect@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETBLURREDWALLPAPERSURFACERECT@@@Z
 *     ?ProcessSetBrush@CSpriteVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SPRITEVISUAL_SETBRUSH@@@Z
 *     ?ProcessSetColorTransform@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETCOLORTRANSFORM@@@Z
 *     ?ProcessSetContextOverrides@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETCONTEXTOVERRIDES@@@Z
 *     ?ProcessSetEffect@CLayerVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LAYERVISUAL_SETEFFECT@@@Z
 *     ?ProcessSetExcludeSubtree@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETEXCLUDESUBTREE@@@Z
 *     ?ProcessSetHeatMapMode@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETHEATMAPMODE@@@Z
 *     ?ProcessSetInputSink@CInteraction@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTION_SETINPUTSINK@@@Z
 *     ?ProcessSetOffset@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETOFFSET@@@Z
 *     ?ProcessSetOptions@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETOPTIONS@@@Z
 *     ?ProcessSetRedrawRegionMode@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETREDRAWREGIONMODE@@@Z
 *     ?ProcessSetRenderOptions@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETRENDEROPTIONS@@@Z
 *     ?ProcessSetShadow@CLayerVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LAYERVISUAL_SETSHADOW@@@Z
 *     ?ProcessSetShadow@CSpriteVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SPRITEVISUAL_SETSHADOW@@@Z
 *     ?ProcessSetSize@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETSIZE@@@Z
 *     ?ProcessSetTouchTargetRect@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETTOUCHTARGETRECT@@@Z
 *     ?ProcessSetTransformParent@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_SETTRANSFORMPARENT@@@Z
 *     ?ProcessSetWindowBackgroundTreatment@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_SETWINDOWBACKGROUNDTREATMENT@@@Z
 *     ?ProcessStateChanges@CCursorVisual@@QEAAX_K@Z
 *     ?RemoveAllChildren@CVisual@@IEAAXXZ
 *     ?RemoveProjectedShadowReceiver@CVisual@@QEAAXPEAVCProjectedShadowReceiver@@@Z
 *     ?ResetEffectiveGdiSpriteClip@CWindowNode@@AEAAXXZ
 *     ?SetAlphaMargins@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJU_MARGINS@@@Z
 *     ?SetClip@CVisual@@QEAAXPEAVCGeometry@@@Z
 *     ?SetContent@CVisual@@MEAAJPEAVCContent@@@Z
 *     ?SetEffect@CVisual@@IEAAXPEAVCEffect@@@Z
 *     ?SetFlipExSurfaceClip@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJPEAVCGeometry@@@Z
 *     ?SetInteraction@CVisual@@IEAAJPEAVCInteraction@@@Z
 *     ?SetMaximizedClipMargins@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJU_MARGINS@@@Z
 *     ?SetOpacity@CVisual@@QEAAXM@Z
 *     ?SetPixelSnappingEnabled@CVisual@@QEAAX_N@Z
 *     ?SetRelativeOffset@CVisual@@QEAAXMMM@Z
 *     ?SetRelativeSize@CVisual@@QEAAXMM@Z
 *     ?SetSize@CVisual@@QEAAXMM@Z
 *     ?SetSpriteClip@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJPEAVCRegionGeometry@@@Z
 *     ?SetTransform@CVisual@@QEAAXPEAVCTransform3D@@@Z
 * Callees:
 *     ?last@?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@QEBAPEAPEAVCResource@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CVisual::PropagateFlags(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  unsigned int v3; // ebp
  __int64 v4; // r14
  __int64 *v5; // rcx
  BOOL v6; // r13d
  _QWORD *v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 result; // rax
  __int64 v10; // r12
  __int64 i; // rsi
  _QWORD *v12; // rbx
  unsigned __int64 v13; // rdi
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 32);
  v3 = a2 | 0x10;
  v4 = a1;
  if ( (a2 & 1) == 0 )
  {
    v3 = a2;
  }
  v5 = (__int64 *)(a1 + 32);
  v6 = !(a2 & 1);
  if ( (v2 & 3) != 0 )
  {
    if ( (v2 & 3) == 1 )
    {
      v7 = (_QWORD *)(v2 & 0xFFFFFFFFFFFFFFFCuLL);
      goto LABEL_7;
    }
    if ( (v2 & 3) == 2 )
    {
      v7 = 0LL;
      goto LABEL_7;
    }
    if ( (v2 & 3) != 3 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
  }
  v7 = v5;
LABEL_7:
  v8 = detail::pointer_buffer_impl<CResource *,0>::last(v5);
  while ( v7 != (_QWORD *)v8 )
  {
    if ( *v7 != *(_QWORD *)(v4 + 88) )
    {
      (*(void (__fastcall **)(_QWORD, BOOL, __int64))(*(_QWORD *)*v7 + 80LL))(*v7, v6, v4);
    }
    ++v7;
  }
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 160LL))(v4);
  *(_BYTE *)(v4 + 96) |= v3;
  v10 = result;
  if ( (v3 & 0xC) != 0 )
  {
    v3 = v3 & 0xFFFFFF73 | 0x80;
    if ( result )
    {
      ++*(_DWORD *)(result + 28);
    }
  }
  if ( (v3 & 2) != 0 )
  {
    v3 = v3 & 0xFFFFFFBD | 0x40;
  }
  for ( i = *(_QWORD *)(v4 + 88); (*(_BYTE *)(v4 + 102) & 0x20) != 0; i = *(_QWORD *)(i + 88) )
  {
    if ( !i )
    {
      break;
    }
    result = v3 & *(char *)(i + 96);
    if ( (_DWORD)result == v3 )
    {
      break;
    }
    *(_BYTE *)(i + 96) |= v3;
    if ( (*(_QWORD *)(i + 32) & 3) == 0 )
    {
      goto LABEL_30;
    }
    switch ( *(_QWORD *)(i + 32) & 3LL )
    {
      case 1LL:
        v12 = (_QWORD *)(*(_QWORD *)(i + 32) & 0xFFFFFFFFFFFFFFFCuLL);
        break;
      case 2LL:
        v12 = 0LL;
        break;
      case 3LL:
LABEL_30:
        v12 = (_QWORD *)(i + 32);
        break;
      default:
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
    v13 = detail::pointer_buffer_impl<CResource *,0>::last((__int64 *)(i + 32));
    while ( v12 != (_QWORD *)v13 )
    {
      if ( *v12 != *(_QWORD *)(i + 88) )
      {
        (*(void (__fastcall **)(_QWORD, BOOL, __int64))(*(_QWORD *)*v12 + 80LL))(*v12, v6, i);
      }
      ++v12;
    }
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)i + 160LL))(i);
    if ( result && v10 != result )
    {
      if ( (v3 & 0x80u) != 0 )
      {
        ++*(_DWORD *)(result + 24);
      }
      v10 = result;
    }
    v4 = i;
  }
  return result;
}
