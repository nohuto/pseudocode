/*
 * XREFs of ExpHeapInitPhase1
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     ExAllocateTimer
 *     ExpHpEnumerateHeaps
 *     ExpPoolMgrPhase1Init
 */

char ExpHeapInitPhase1()
{
  char v0; // bl
  __int64 v1; // rdx
  __int64 v2; // r8
  struct _KLOCK_ENTRIES *v3; // r9

  v0 = 1;
  if ( (int)ExpHpEnumerateHeaps(1, (__int64)ExpHeapInitLfhStartCallback) < 0 )
  {
    return 0;
  }
  if ( (int)ExpHpEnumerateHeaps(0, (__int64)ExpHeapInitLfhStartCallback) < 0 )
  {
    return 0;
  }
  if ( (int)ExpPoolMgrPhase1Init((unsigned __int64 *)dword_140E6C320, v1, v2, v3) < 0 )
  {
    return 0;
  }
  ExpHpGCTimerPaged = (__int64)ExAllocateTimer((PEXT_CALLBACK)ExpHpGCTimerCallback, 0LL, 8u);
  if ( !ExpHpGCTimerPaged )
  {
    return 0;
  }
  ExpHpGCTimerNonPaged = (ULONG_PTR)ExAllocateTimer((PEXT_CALLBACK)ExpHpGCTimerCallback, (PVOID)1, 8u);
  if ( !ExpHpGCTimerNonPaged )
  {
    return 0;
  }
  ExpHpGCScheduledNonPaged = 0;
  ExpHpGCScheduledPaged = 0;
  ExpHpGCInitialized = 1;
  return v0;
}
