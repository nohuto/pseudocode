/*
 * XREFs of ?ValueTypeMarshal@CMarshaledArrayBase@DirectComposition@@IEAA_NPEAPEAVCBatch@2@IW4MILCMD@@1_K@Z
 * Callers:
 *     ?EmitUpdateCommands@CCaptureControllerMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CCompositionMagnifierBrushMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CInteractionTracker2Marshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?Marshal@?$CMarshaledArray@I$0GFGGEDEE@$0BMH@$0BMI@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@I$0GFGGEDEE@$0BML@$0BMM@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@I$0GFGGEDEE@$0BMP@$0BNA@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@I$0GFGGEDEE@$0BNB@$0BNC@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@I$0GFGKEDEE@$0BLP@$0BMA@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@I$0HAGJEDEE@$0CBE@$0CBF@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@I$0HAGJEDEE@$0CBI@$0CBJ@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@I$0HAGJEDEE@$0CCA@$0CCB@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@I$0HAGJEDEE@$0CCH@$0CCI@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@M$0GBHEEDEE@$0CML@$0CMM@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@M$0GBHEEDEE@$0CMN@$0CMO@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@M$0GBHEEDEE@$0CMP@$0CNA@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@M$0GBHEEDEE@$0CNB@$0CNC@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@UPositionShift@@$0HAGJEDEE@$0CCK@$0CCL@$00@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@UtagRECT@@$0GEGHEDEE@$0BNK@$0BNL@$00@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@UtagRECT@@$0GFGGEDEE@$0BND@$0BNE@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@UtagRECT@@$0GHHCEDEE@$0CFJ@$0CFK@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@UtagRECT@@$0HEGEEDEE@$0BKF@$0BKG@$00@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 * Callees:
 *     DirectComposition::CMarshaledArrayBase::MarshalCore__lambda_b5451ba13eab05db4105a6a05ac84279___
 */

bool __fastcall DirectComposition::CMarshaledArrayBase::ValueTypeMarshal(
        __int64 a1,
        struct DirectComposition::CBatch ***a2,
        int a3,
        int a4,
        int a5,
        unsigned __int64 a6)
{
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF

  v7[1] = a6;
  v7[0] = a1;
  return DirectComposition::CMarshaledArrayBase::MarshalCore__lambda_b5451ba13eab05db4105a6a05ac84279___(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           v7);
}
