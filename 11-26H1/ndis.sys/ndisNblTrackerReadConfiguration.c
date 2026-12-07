/*
 * XREFs of ?ndisNblTrackerReadConfiguration@@YAXXZ
 * Callers:
 *     ?ndisNblTrackerInitialize@@YAXXZ
 * Callees:
 *     ?ndisDriverVerifierNdisFlagEnabled@@YA_NXZ
 *     ?ndisRegisterKnobs@@YAJPEBUKnobDescriptor@@_KP6AEPEAX0AEA_K@ZP6AJ201@Z2@Z
 *     WPP_RECORDER_SF_DDD
 */

void __fastcall ndisNblTrackerReadConfiguration(
        __int64 a1,
        __int64 a2,
        unsigned __int8 (*a3)(void *, const struct KnobDescriptor *, unsigned __int64 *))
{
  ndisRegisterKnobs(&stru_1400FBC10, 5LL, a3, 0LL);
  if ( *(_DWORD *)ndisNblTrackerNblTimeoutMilliseconds )
  {
    if ( *(_DWORD *)ndisNblTrackerNblTimeoutMilliseconds < 0x64u )
    {
      *(_DWORD *)ndisNblTrackerNblTimeoutMilliseconds = 100;
    }
  }
  else
  {
    *(_DWORD *)ndisNblTrackerNblTimeoutMilliseconds = 60000;
  }
  if ( MmIsDriverVerifying((struct _DRIVER_OBJECT *)ndisDriverObject) )
  {
    if ( *(int *)ndisNblTrackerMode < 1 )
    {
      *(_DWORD *)ndisNblTrackerMode = 1;
    }
    if ( ndisDriverVerifierNdisFlagEnabled() && *(int *)ndisNblTrackerMode < 3 )
    {
      *(_DWORD *)ndisNblTrackerMode = 3;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xAu,
      (LPGUID)&WPP_0ba0907061a33886c983143a43d9d2e1_Traceguids,
      *(_DWORD *)ndisNblTrackerMode,
      *(_DWORD *)ndisNblTrackerStuckNblDisposition,
      *(_DWORD *)ndisNblTrackerNblTimeoutMilliseconds);
  }
}
