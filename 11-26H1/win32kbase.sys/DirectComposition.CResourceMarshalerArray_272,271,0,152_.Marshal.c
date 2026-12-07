/*
 * XREFs of ?Marshal@?$CResourceMarshalerArray@$0BBA@$0BAP@$0A@$0JI@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 * Callers:
 *     ?EmitUpdateCommands@CShapeVisualMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?ReferenceTypeMarshal@CResourceMarshalerArrayBase@DirectComposition@@IEAA_NPEAPEAVCBatch@2@IW4MILCMD@@1@Z
 */

bool __fastcall DirectComposition::CResourceMarshalerArray<272,271,0,152>::Marshal(
        _QWORD *a1,
        struct DirectComposition::CBatch ***a2,
        int a3)
{
  return DirectComposition::CResourceMarshalerArrayBase::ReferenceTypeMarshal(a1, a2, a3, 272, 271);
}
