/*
 * XREFs of ?Marshal@?$CMarshaledArray@M$0GBHEEDEE@$0CNB@$0CNC@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 * Callers:
 *     ?EmitUpdateCommands@CTableTransferEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?ValueTypeMarshal@CMarshaledArrayBase@DirectComposition@@IEAA_NPEAPEAVCBatch@2@IW4MILCMD@@1_K@Z
 */

bool __fastcall DirectComposition::CMarshaledArray<float,1635009348,721,722,0>::Marshal(
        __int64 a1,
        struct DirectComposition::CBatch ***a2,
        int a3)
{
  return DirectComposition::CMarshaledArrayBase::ValueTypeMarshal(a1, a2, a3, 721, 722, 4uLL);
}
