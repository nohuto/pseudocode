/*
 * XREFs of ?SetRemarshalingFlags@CPropertyChangeResourceMarshaler@DirectComposition@@MEAA_NXZ
 * Callers:
 *     ?SetRemarshalingFlags@CAnimationControllerMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CAnimationTriggerMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CComponentTransform2DMarshaler@DirectComposition@@MEAA_NXZ
 *     ?SetRemarshalingFlags@CComponentTransform3DMarshaler@DirectComposition@@MEAA_NXZ
 *     ?SetRemarshalingFlags@CDropShadowMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CEffectGroupMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CFilterEffectMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CGeometryMarshaler@DirectComposition@@MEAA_NXZ
 *     ?SetRemarshalingFlags@CManipulationTransformMarshaler@DirectComposition@@MEAA_NXZ
 *     ?SetRemarshalingFlags@CMatrixTransformMarshaler@DirectComposition@@MEAA_NXZ
 *     ?SetRemarshalingFlags@CProjectedShadowCasterMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CProjectedShadowReceiverMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CProjectedShadowSceneMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CPropertySetMarshaler@DirectComposition@@MEAA_NXZ
 *     ?SetRemarshalingFlags@CRotateTransform3DMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CRotateTransformMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CScaleTransform3DMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CScaleTransformMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CSkewTransformMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CTransform3DGroupMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CTranslateTransformMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CVisualMarshaler@DirectComposition@@MEAA_NXZ
 * Callees:
 *     ?SetRemarshalingFlags@CNotificationResourceMarshaler@DirectComposition@@MEAA_NXZ
 */

char __fastcall DirectComposition::CPropertyChangeResourceMarshaler::SetRemarshalingFlags(
        DirectComposition::CPropertyChangeResourceMarshaler *this)
{
  char v1; // di
  _DWORD *v2; // rbx

  v1 = 0;
  v2 = (_DWORD *)((char *)this + 16);
  if ( *((_DWORD *)this + 16) )
  {
    *v2 |= 0x80u;
  }
  if ( DirectComposition::CNotificationResourceMarshaler::SetRemarshalingFlags(this) || (*v2 & 0x80u) != 0 )
  {
    return 1;
  }
  return v1;
}
