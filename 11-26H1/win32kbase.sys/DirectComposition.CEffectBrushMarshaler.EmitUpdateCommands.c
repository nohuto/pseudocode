/*
 * XREFs of ?EmitUpdateCommands@CEffectBrushMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitSetInputCountCommand@CEffectBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetPropertySetCommand@CEffectBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetTemplateCommand@CEffectBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?Marshal@?$CMarshaledArray@I$0GFGKEDEE@$0BLP@$0BMA@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0BMB@$0BMC@$0A@$0BA@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 */

char __fastcall DirectComposition::CEffectBrushMarshaler::EmitUpdateCommands(
        DirectComposition::CEffectBrushMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl

  v4 = 0;
  if ( DirectComposition::CEffectBrushMarshaler::EmitSetTemplateCommand(this, a2)
    && DirectComposition::CEffectBrushMarshaler::EmitSetInputCountCommand(this, a2)
    && DirectComposition::CEffectBrushMarshaler::EmitSetPropertySetCommand(this, a2)
    && DirectComposition::CMarshaledArray<unsigned int,1701462852,447,448,0>::Marshal(
         (__int64)this + 80,
         a2,
         *((_DWORD *)this + 8)) )
  {
    return DirectComposition::CResourceMarshalerArray<449,450,0,16>::Marshal(
             (_QWORD *)this + 13,
             a2,
             *((_DWORD *)this + 8));
  }
  return v4;
}
