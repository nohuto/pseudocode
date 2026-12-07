/*
 * XREFs of ?EmitUpdateCommands@CCaptureControllerMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitSetCaptureStateCommand@CCaptureControllerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetContentOffsetCommand@CCaptureControllerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetContentSizeCommand@CCaptureControllerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetDefaultSDRBoostCommand@CCaptureControllerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetIsConstrainedBySizeCommand@CCaptureControllerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetReferenceVisualCommand@CCaptureControllerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetRootVisualCommand@CCaptureControllerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetSuspendOnScreenOffCommand@CCaptureControllerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetSwapChainHostVisualCommand@CCaptureControllerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetTransformCommand@CCaptureControllerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?ValueTypeMarshal@CMarshaledArrayBase@DirectComposition@@IEAA_NPEAPEAVCBatch@2@IW4MILCMD@@1_K@Z
 */

char __fastcall DirectComposition::CCaptureControllerMarshaler::EmitUpdateCommands(
        DirectComposition::CCaptureControllerMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl

  v4 = 0;
  if ( DirectComposition::CCaptureControllerMarshaler::EmitSetRootVisualCommand(this, a2)
    && DirectComposition::CCaptureControllerMarshaler::EmitSetCaptureStateCommand(this, a2)
    && DirectComposition::CCaptureControllerMarshaler::EmitSetContentSizeCommand(this, a2)
    && DirectComposition::CCaptureControllerMarshaler::EmitSetTransformCommand(this, a2)
    && DirectComposition::CCaptureControllerMarshaler::EmitSetIsConstrainedBySizeCommand(this, a2)
    && DirectComposition::CCaptureControllerMarshaler::EmitSetDefaultSDRBoostCommand(this, a2)
    && DirectComposition::CCaptureControllerMarshaler::EmitSetReferenceVisualCommand(this, a2)
    && DirectComposition::CMarshaledArrayBase::ValueTypeMarshal(
         (__int64)this + 104,
         a2,
         *((_DWORD *)this + 8),
         386,
         387,
         0x20uLL)
    && DirectComposition::CCaptureControllerMarshaler::EmitSetContentOffsetCommand(this, a2)
    && DirectComposition::CCaptureControllerMarshaler::EmitSetSuspendOnScreenOffCommand(this, a2) )
  {
    return DirectComposition::CCaptureControllerMarshaler::EmitSetSwapChainHostVisualCommand(this, a2) != 0;
  }
  return v4;
}
