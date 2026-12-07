/*
 * XREFs of ?EmitUpdateCommands@CGradientBrushMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CLinearGradientBrushMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CRadialGradientBrushMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EmitSetExtendModeCommand@CGradientBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetInterpolationSpaceCommand@CGradientBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetMappingModeCommand@CGradientBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetTransformCommand@CGradientBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0BOI@$0BOJ@$0A@$0BE@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 */

char __fastcall DirectComposition::CGradientBrushMarshaler::EmitUpdateCommands(
        DirectComposition::CGradientBrushMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl

  v4 = 0;
  if ( DirectComposition::CGradientBrushMarshaler::EmitSetTransformCommand(this, a2)
    && DirectComposition::CGradientBrushMarshaler::EmitSetExtendModeCommand(this, a2)
    && DirectComposition::CGradientBrushMarshaler::EmitSetMappingModeCommand(this, a2)
    && DirectComposition::CGradientBrushMarshaler::EmitSetInterpolationSpaceCommand(this, a2) )
  {
    return DirectComposition::CResourceMarshalerArray<488,489,0,20>::Marshal(
             (_QWORD *)this + 10,
             a2,
             *((_DWORD *)this + 8));
  }
  return v4;
}
