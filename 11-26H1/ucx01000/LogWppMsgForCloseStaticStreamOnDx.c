/*
 * XREFs of LogWppMsgForCloseStaticStreamOnDx @ 0x140021A28
 * Callers:
 *     Xrb_ProcessSubmitUrbIoctl @ 0x140006D40 (Xrb_ProcessSubmitUrbIoctl.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1400074B0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     Xrb_ProcessURB @ 0x1400085F0 (Xrb_ProcessURB.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x140019448 (WPP_RECORDER_SF_qd.c)
 */

_UNKNOWN **__fastcall LogWppMsgForCloseStaticStreamOnDx(__int64 a1)
{
  _UNKNOWN **result; // rax
  int v2; // [rsp+30h] [rbp-18h]

  result = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v2 = 0;
    return (_UNKNOWN **)WPP_RECORDER_SF_qd(
                          (__int64)WPP_GLOBAL_Control->DeviceExtension,
                          3u,
                          9u,
                          0x26u,
                          (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
                          a1,
                          v2);
  }
  return result;
}
