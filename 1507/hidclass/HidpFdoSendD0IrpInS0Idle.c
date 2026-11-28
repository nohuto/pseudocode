/*
 * XREFs of HidpFdoSendD0IrpInS0Idle @ 0x1C001227C
 * Callers:
 *     HIDSM_SendingD0ResumingFromS0Idle @ 0x1C0013AD0 (HIDSM_SendingD0ResumingFromS0Idle.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00048F4 (WPP_RECORDER_SF_q.c)
 */

void __fastcall HidpFdoSendD0IrpInS0Idle(PDEVICE_OBJECT *Context)
{
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (unsigned int)Context[74],
      5,
      9,
      42,
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids,
      (char)*Context);
  PoRequestPowerIrp(
    *Context,
    2u,
    (POWER_STATE)1,
    (PREQUEST_POWER_COMPLETE)HidpFdoPowerUpForS0IdlePoCompletion,
    Context,
    0LL);
  HidpFdoUpdatePdosInStableState((__int64)Context, 0);
}
