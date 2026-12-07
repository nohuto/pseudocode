/*
 * XREFs of ?Marshal@?$CResourceMarshalerArray@$0CCO@$0CCP@$0A@$0JK@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 * Callers:
 *     ?EmitUpdateCommands@CLightMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?ReferenceTypeMarshal@CResourceMarshalerArrayBase@DirectComposition@@IEAA_NPEAPEAVCBatch@2@IW4MILCMD@@1@Z
 */

bool __fastcall DirectComposition::CResourceMarshalerArray<558,559,0,154>::Marshal(
        _QWORD *a1,
        struct DirectComposition::CBatch ***a2,
        int a3)
{
  return DirectComposition::CResourceMarshalerArrayBase::ReferenceTypeMarshal(a1, a2, a3, 558, 559);
}
