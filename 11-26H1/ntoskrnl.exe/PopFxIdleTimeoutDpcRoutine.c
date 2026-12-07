/*
 * XREFs of PopFxIdleTimeoutDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopDiagTraceFxDevicePowerRequirement
 *     PopFxAddLogEntry
 *     PopFxBugCheck
 *     PopFxDeliverDevicePowerRequired
 */

void __fastcall PopFxIdleTimeoutDpcRoutine(__int64 a1, ULONG_PTR a2)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v4; // si
  signed __int32 v5; // eax
  signed __int32 v6; // ett

  v2 = (KSPIN_LOCK *)(a2 + 400);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 400));
  _m_prefetchw((const void *)(a2 + 32));
  v5 = *(_DWORD *)(a2 + 32);
  do
  {
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 32), v5, v5);
  }
  while ( v6 != v5 );
  if ( (v5 & 4) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 32), 0xFFFFFFFB);
    if ( *(_DWORD *)(a2 + 40) != 2 )
    {
      PopFxBugCheck(0x613uLL, a2, 0LL, 0LL);
    }
    PopDiagTraceFxDevicePowerRequirement(*(_QWORD *)(a2 + 48), 0, 0);
    _InterlockedOr((volatile signed __int32 *)(a2 + 32), 0x4000u);
    guard_dispatch_icall_no_overrides(*(_QWORD *)(a2 + 192));
    _InterlockedOr((volatile signed __int32 *)(a2 + 32), 0x40u);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 40), 0xFFFFFFFF) != 1 )
    {
      PopFxAddLogEntry(*(_QWORD *)(a2 + 48), 0, 17, 0LL);
    }
  }
  else
  {
    PopFxDeliverDevicePowerRequired(a2, 0LL);
  }
  KeReleaseSpinLock(v2, v4);
}
