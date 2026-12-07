/*
 * XREFs of PopFxHandleDirectedPowerTransition
 * Callers:
 *     PopFxDirectedPowerTransitionWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopDiagTraceFxDeviceDirectedTransition
 *     PopFxAddLogEntry
 *     PopFxCompleteDirectedPowerTransition
 *     PopFxEnableWorkOrderWatchdog
 */

LONG __fastcall PopFxHandleDirectedPowerTransition(ULONG_PTR BugCheckParameter3)
{
  signed __int32 v2; // edi
  bool v3; // zf
  signed __int32 v4; // eax
  int v5; // edi
  unsigned int v6; // edx
  __int64 v7; // rax

  _m_prefetchw((const void *)(BugCheckParameter3 + 32));
  v2 = *(_DWORD *)(BugCheckParameter3 + 32);
  do
  {
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter3 + 32), v2, v2);
    v3 = v2 == v4;
    v2 = v4;
  }
  while ( !v3 );
  v5 = v4 & 0x1000;
  PopDiagTraceFxDeviceDirectedTransition(*(_QWORD *)(BugCheckParameter3 + 48), v5 != 0);
  v6 = PopFxDirectedPowerDownTimeoutMs;
  if ( !v5 )
  {
    v6 = PopFxDirectedPowerUpTimeoutMs;
  }
  PopFxEnableWorkOrderWatchdog(BugCheckParameter3 + 960, v6);
  guard_dispatch_icall_no_overrides(*(_QWORD *)(BugCheckParameter3 + 192), 0LL);
  v7 = *(_QWORD *)(BugCheckParameter3 + 1008);
  if ( v7 )
  {
    *(_QWORD *)(v7 + 168) = 0LL;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(BugCheckParameter3 + 1200), 0xFFFFFFFF) == 1 )
  {
    return PopFxCompleteDirectedPowerTransition(BugCheckParameter3, v5 != 0);
  }
  else
  {
    return (unsigned int)PopFxAddLogEntry(*(_QWORD *)(BugCheckParameter3 + 48), 0, 24, 0LL);
  }
}
