/*
 * XREFs of ?Marshal@?$CResourceMarshalerArray@$0BMJ@$0BMK@$0A@$0DC@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 * Callers:
 *     ?EmitUpdateCommands@CFilterEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?ReferenceTypeMarshal@CResourceMarshalerArrayBase@DirectComposition@@IEAA_NPEAPEAVCBatch@2@IW4MILCMD@@1@Z
 */

bool __fastcall DirectComposition::CResourceMarshalerArray<457,458,0,50>::Marshal(
        _QWORD *a1,
        struct DirectComposition::CBatch ***a2,
        int a3)
{
  return DirectComposition::CResourceMarshalerArrayBase::ReferenceTypeMarshal(a1, a2, a3, 457, 458);
}
