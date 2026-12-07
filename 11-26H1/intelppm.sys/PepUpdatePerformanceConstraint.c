/*
 * XREFs of PepUpdatePerformanceConstraint
 * Callers:
 *     PepDevicePowerControlCallback
 * Callees:
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall PepUpdatePerformanceConstraint(__int64 a1)
{
  char v3[4]; // [rsp+28h] [rbp-10h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v3 = *(_DWORD *)(a1 + 56);
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      (ULONG)2,
      0x27u,
      (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids,
      *(_DWORD *)v3);
  }
  if ( !*(_QWORD *)(a1 + 1176) )
  {
    return 3221225473LL;
  }
  _m_prefetchw((const void *)(a1 + 1172));
  if ( !(unsigned __int8)_InterlockedOr((volatile signed __int32 *)(a1 + 1172), 1u) )
  {
    IoQueueWorkItem(*(PIO_WORKITEM *)(a1 + 1176), PepUpdatePerformanceConstraintWorker, CriticalWorkQueue, 0LL);
  }
  return 0LL;
}
