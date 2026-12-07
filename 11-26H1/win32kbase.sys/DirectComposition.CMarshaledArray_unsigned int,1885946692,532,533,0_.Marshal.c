/*
 * XREFs of ?Marshal@?$CMarshaledArray@I$0HAGJEDEE@$0CBE@$0CBF@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 * Callers:
 *     ?EmitUpdateCommands@CInteractionTracker2Marshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?ValueTypeMarshal@CMarshaledArrayBase@DirectComposition@@IEAA_NPEAPEAVCBatch@2@IW4MILCMD@@1_K@Z
 */

bool __fastcall DirectComposition::CMarshaledArray<unsigned int,1885946692,532,533,0>::Marshal(
        __int64 a1,
        struct DirectComposition::CBatch ***a2,
        int a3)
{
  return DirectComposition::CMarshaledArrayBase::ValueTypeMarshal(a1, a2, a3, 532, 533, 4uLL);
}
