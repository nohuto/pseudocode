/*
 * XREFs of ??8@YA_NAEBU_D3DCOLORVALUE@@0@Z
 * Callers:
 *     ??8CExpressionValue@@QEBA_NAEBV0@@Z
 *     ?GetNextRunningEffect@CBrushRenderingEffect@@UEAA?AV?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@PEAVCRenderingEffect@@PEA_N@Z
 *     ?ModifyProperty@CResource@@IEAA_NPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetAnimatedProperty@CPropertyChangeResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetAnimatedProperty@CResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetBoundsStrokeStyleInvalidatingAnimatedProperty@CSpriteVectorShape@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetColor@?$CAmbientLightGeneratedT@VCAmbientLight@@VCLight@@@@QEAAJU_D3DCOLORVALUE@@@Z
 *     ?SetColor@?$CColorBrushGeneratedT@VCColorBrush@@VCBrush@@@@QEAAJU_D3DCOLORVALUE@@@Z
 *     ?SetColor@?$CColorGradientStopGeneratedT@VCColorGradientStop@@VCResource@@@@QEAAJU_D3DCOLORVALUE@@@Z
 *     ?SetColor@?$CFloodEffectGeneratedT@VCFloodEffect@@VCFilterEffect@@@@QEAAJU_D3DCOLORVALUE@@@Z
 *     ?SetColor@?$CPointLightGeneratedT@VCPointLight@@VCPositionedLight@@@@QEAAJU_D3DCOLORVALUE@@@Z
 *     ?SetInkColor@?$CDelegatedInkCanvasGeneratedT@VCDelegatedInkCanvas@@VCSuperWetSource@@@@QEAAJU_D3DCOLORVALUE@@@Z
 *     ?SetInnerConeColor@?$CSpotLightGeneratedT@VCSpotLight@@VCPositionedLight@@@@QEAAJU_D3DCOLORVALUE@@@Z
 *     ?SetOuterConeColor@?$CSpotLightGeneratedT@VCSpotLight@@VCPositionedLight@@@@QEAAJU_D3DCOLORVALUE@@@Z
 *     ?SetTrimInvalidatingAnimatedProperty@CGeometry@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callees:
 *     <none>
 */

bool __fastcall operator==(float *a1, float *a2)
{
  return *a1 == *a2 && a1[1] == a2[1] && a1[2] == a2[2] && a1[3] == a2[3];
}
