/*
 * XREFs of HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x180010A50
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x180010BBC (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     HIDSM_AddEvent @ 0x1800114A0 (HIDSM_AddEvent.c)
 */

__int64 __fastcall HidpFdoPoFxDevicePowerNotRequiredCallback(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // di

  v4 = 1;
  LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->AttachedDevice,
      a2,
      a3,
      *(_QWORD *)(a1 + 672),
      4,
      9,
      31,
      (__int64)&WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
      *(_QWORD *)a1);
  }
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2184), 1, 0) )
    return HIDSM_AddEvent((PVOID)(a1 + 704));
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
    || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
  {
    v4 = 0;
  }
  LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = v4;
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->AttachedDevice,
      a2,
      a3,
      *(_QWORD *)(a1 + 672),
      4,
      9,
      32,
      (__int64)&WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
      *(_QWORD *)a1);
  }
  return PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(a1 + 696), a2, a3);
}
