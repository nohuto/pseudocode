/*
 * XREFs of HidpFdoSendD0Irp @ 0x180018B34
 * Callers:
 *     HIDSM_SendingD0OnS0 @ 0x180018B10 (HIDSM_SendingD0OnS0.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x180010BBC (WPP_RECORDER_AND_TRACE_SF_q.c)
 */

NTSTATUS __fastcall HidpFdoSendD0Irp(PDEVICE_OBJECT *Context)
{
  bool v2; // dl

  v2 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->AttachedDevice,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      (unsigned int)Context[84],
      4,
      9,
      38,
      (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
      (char)*Context);
  return PoRequestPowerIrp(*Context, 2u, (POWER_STATE)1, HidpFdoPowerUpPoCompletion, Context, 0LL);
}
