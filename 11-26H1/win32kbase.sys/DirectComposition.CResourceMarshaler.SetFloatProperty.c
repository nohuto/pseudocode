/*
 * XREFs of ?SetFloatProperty@CResourceMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@MPEA_N@Z
 * Callers:
 *     ?SetFloatProperty@?$CSharedResourceMarshaler@VCVisualGroupMarshaler@DirectComposition@@$01@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@MPEA_N@Z
 *     ?SetFloatProperty@CDropShadowMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@MPEA_N@Z
 *     ?SetFloatProperty@CGeometryMarshaler@DirectComposition@@MEAAJUDCOMPOSITION_PROPERTY_ID@@MPEA_N@Z
 *     ?SetFloatProperty@CInteractionTrackerMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@MPEA_N@Z
 *     ?SetFloatProperty@CKeyframeAnimationMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@MPEA_N@Z
 *     ?SetFloatProperty@CNaturalAnimationMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@MPEA_N@Z
 *     ?SetFloatProperty@CProjectedShadowSceneMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@MPEA_N@Z
 *     ?SetFloatProperty@CSpriteShapeMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@MPEA_N@Z
 *     ?SetFloatProperty@CVisualCaptureMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@MPEA_N@Z
 *     ?SetFloatProperty@CVisualMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@MPEA_N@Z
 * Callees:
 *     ?IsIndividuallyAddressableElement@ResPropInfo@DirectComposition@@QEBA_NUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?SetElement@CMarshaledArrayBase@DirectComposition@@QEAAJPEBXI_K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CResourceMarshaler::SetFloatProperty(
        __int64 a1,
        unsigned int a2,
        float a3,
        _BYTE *a4)
{
  _DWORD *v7; // rax
  __int64 result; // rax
  int v9; // r9d
  __int64 v10; // r10
  float v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = a3;
  v7 = (_DWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 248LL))(a1);
  if ( !v7 || v7[3] != 18 )
  {
    return 3221225485LL;
  }
  if ( *v7 == v7[1] )
  {
    *(float *)((unsigned int)v7[4] + a1) = a3;
    *(_DWORD *)((unsigned int)v7[5] + a1) |= v7[6];
    result = 0LL;
    *a4 = 1;
    return result;
  }
  if ( DirectComposition::ResPropInfo::IsIndividuallyAddressableElement(v7, a2) )
  {
    return DirectComposition::CMarshaledArrayBase::SetElement(
             (DirectComposition::CMarshaledArrayBase *)(a1 + *(unsigned int *)(v10 + 16)),
             &v11,
             a2 - v9 - 1);
  }
  else
  {
    return 3221225485LL;
  }
}
