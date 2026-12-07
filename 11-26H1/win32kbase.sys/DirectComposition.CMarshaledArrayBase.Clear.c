/*
 * XREFs of ?Clear@CMarshaledArrayBase@DirectComposition@@IEAAX_N@Z
 * Callers:
 *     ??1?$CResourceMarshalerArray@$0CCF@$0CCG@$0A@$0EA@@DirectComposition@@QEAA@XZ
 *     ??1CCompositionMagnifierBrushMarshaler@DirectComposition@@UEAA@XZ
 *     ??1CInteractionTracker2Marshaler@DirectComposition@@UEAA@XZ
 *     ??_G?$CSharedResourceMarshaler@VCVisualGroupMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ?Clear@?$CMarshaledArray@UPositionShift@@$0HAGJEDEE@$0CCK@$0CCL@$00@DirectComposition@@QEAAXXZ
 *     ?Marshal@?$CMarshaledArray@UPositionShift@@$0HAGJEDEE@$0CCK@$0CCL@$00@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@UtagRECT@@$0GEGHEDEE@$0BNK@$0BNL@$00@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@UtagRECT@@$0HEGEEDEE@$0BKF@$0BKG@$00@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?ReleaseAllReferences@CCaptureControllerMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseAllReferences@CCompositionMagnifierBrushMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseAllReferences@CInteractionTracker2Marshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 *     ?Set@CResourceMarshalerArrayBase@DirectComposition@@IEAAXPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CMarshaledArrayBase::Clear(char **this, char a2)
{
  char *v4; // rcx
  bool v5; // zf

  v4 = *this;
  if ( v4 )
  {
    GreDeleteFastMutex(v4);
    v5 = this[2] == 0LL;
    *this = 0LL;
    this[1] = 0LL;
    if ( !v5 )
    {
      this[2] = (char *)-(__int64)(a2 != 0);
    }
  }
}
