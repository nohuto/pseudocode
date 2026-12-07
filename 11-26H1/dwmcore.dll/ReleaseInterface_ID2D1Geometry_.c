/*
 * XREFs of ??$ReleaseInterface@UID2D1Geometry@@@@YAXAEAPEAUID2D1Geometry@@@Z
 * Callers:
 *     ??1CBaseExpression@@MEAA@XZ
 *     ??1CExpression@@MEAA@XZ
 *     ??1CInteraction@@MEAA@XZ
 *     ?Channel_CreateResource@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_CREATERESOURCE@@@Z
 *     ?ClearCustomAnimation@CInteractionTracker2@@AEAAXH@Z
 *     ?ClearCustomAnimation@CInteractionTracker@@AEAAXH@Z
 *     ?CreateHitTestRegions@CPrimitiveGroup@@AEBAJXZ
 *     ?FinalRelease@CVisual@@MEAAXXZ
 *     ?GetD2DEffectNoRef@CFilterEffect@@QEAAJPEAVCDrawingContext@@PEAUID2D1Bitmap1@@PEAPEAUID2D1Effect@@@Z
 *     ?GetD2DGeometry@CTransformedGeometryHelper@@AEAAJPEBUID2D1Geometry@@PEAPEAU2@@Z
 *     ?GetD2DInk@CInk@@QEAAJPEAVCD3DDevice@@PEAPEAUID2D1Ink@@PEAPEAUID2D1InkStyle@@@Z
 *     ?GetHandoffData@CAnimation@@UEAA_NPEAW4Enum@DwmAnimationHandoffType@@PEAMPEA_K@Z
 *     ?InternalUpdateDXGIFactory@CDisplayManager@@AEAAJXZ
 *     ?IntersectGeometryWithSafeBounds@CD2DContext@@MEAAJPEAUID2D1Geometry@@0PEBUD2D_MATRIX_3X2_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAU2@@Z
 *     ?ProcessBasicStateUpdate@CInk@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INK_BASICSTATEUPDATE@@@Z
 *     ?ProcessSegmentCountUpdate@CInk@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INK_SEGMENTCOUNTUPDATE@@@Z
 *     ?ProcessSegmentUpdate@CInk@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INK_SEGMENTUPDATE@@@Z
 *     ?ProcessStartPointUpdate@CInk@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INK_STARTPOINTUPDATE@@@Z
 *     ?ReleaseD2DBitmaps@CD3DTexture@@QEAAXXZ
 *     ?ReleaseD2DResources@CD2DEffect@@UEAAXXZ
 *     ?ReleaseD2DResources@CD2DInk@@UEAAXXZ
 *     ?ReleaseD3DResources@CD3DSurface@@MEAAXXZ
 *     ?ReleaseD3DResources@CD3DTexture@@EEAAXXZ
 *     ?ReleaseEffectTable@CD2DContext@@AEAAXXZ
 *     ?ReleaseHeatMap@CPrimitiveGroup@@AEAAXXZ
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?RunCompositionThread@CConnection@@AEAAJXZ
 *     ?SetInteraction@CVisual@@IEAAJPEAVCInteraction@@@Z
 *     ?SetTarget@CBaseExpression@@QEAAJIPEAVCResource@@UDCOMPOSITION_PROPERTY_REFERENCE@@W4DCOMPOSITION_EXPRESSION_TYPE@@W4SubchannelMaskType@@E_K@Z
 *     ?SetVisual@CInteraction@@QEAAJPEAVCVisual@@@Z
 *     ?UnRegisterNotifiers@CInteraction@@UEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ReleaseInterface<ID2D1Geometry>(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *a1 = 0LL;
  }
  return result;
}
