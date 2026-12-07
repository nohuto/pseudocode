/*
 * XREFs of ?GetSize@Segment@Path@@SAIW4SegmentType@2@@Z
 * Callers:
 *     ??0CTrimPathOperation@@QEAA@XZ
 *     ??0Segment@Path@@IEAA@W4SegmentType@1@@Z
 *     ??Econst_iterator@ControlPointCollection@Path@@QEAAAEAV012@XZ
 *     ?AddBeziers@CPathData@@EEAAXPEBUD2D1_BEZIER_SEGMENT@@I@Z
 *     ?AppendSegment@CPathData@@AEAAXPEAUSegment@Path@@@Z
 *     ?AppendSegment@CTrimPathOperation@@AEAAXAEBUSegment@Path@@@Z
 *     ?BeginFigure@CPathData@@EEAAXUD2D_POINT_2F@@W4D2D1_FIGURE_BEGIN@@@Z
 *     ?GetLength@CPathLengthOperation@@QEAAMPEBVCPathData@@@Z
 *     ?Interpolate@CInterpolatePathsOperation@@QEAAJPEBVCPathData@@0MPEAPEAV2@@Z
 *     ?IsSimpleGeometry@CPathData@@QEBA_NXZ
 *     ?ProcessSegment@CTrimPathOperation@@AEAA_NAEBUSegment@Path@@@Z
 *     ?PushIntoSink@CPathData@@AEBAJPEAUID2D1GeometrySink@@@Z
 *     ?Trim@CTrimPathOperation@@QEAAJPEBVCPathData@@MMMPEAPEAV2@@Z
 *     ?TrimToEndAt@CTrimPathOperation@@AEAAXAEBUSegment@Path@@M@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57391419@@@details@wil@@QEAA_NXZ
 *     ?TryGetSize@Segment@Path@@SA_NW4SegmentType@2@PEAI@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall Path::Segment::GetSize(unsigned __int8 a1)
{
  int v1; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = a1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57391419>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57391419>::GetImpl'::`2'::impl) )
  {
    v4 = 0;
    if ( !Path::Segment::TryGetSize(v1, &v4) )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
    return v4;
  }
  else
  {
    if ( !(_BYTE)v1 )
    {
      return 16LL;
    }
    switch ( v1 )
    {
      case 1:
        return 8LL;
      case 2:
        return 16LL;
      case 3:
        return 28LL;
      case 4:
        return 24LL;
      case 5:
        return 32LL;
      default:
        ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
  }
}
