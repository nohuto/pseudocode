/*
 * XREFs of HidpFdoCompletePoFxPowerRequired @ 0x180010904
 * Callers:
 *     HIDSM_AckingPowerRequired @ 0x1800108E0 (HIDSM_AckingPowerRequired.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x180010BBC (WPP_RECORDER_AND_TRACE_SF_q.c)
 */

__int64 __fastcall HidpFdoCompletePoFxPowerRequired(_QWORD *a1, __int64 a2, __int64 a3)
{
  LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->AttachedDevice,
      a2,
      a3,
      a1[84],
      4,
      9,
      52,
      (__int64)&WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
      *a1);
  return PoFxReportDevicePoweredOn(a1[87], a2, a3);
}
