/*
 * XREFs of ExpHpCompactionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExpHpEnumerateHeaps
 *     ExpPoolMgrCompactPools
 */

ULONG __fastcall ExpHpCompactionRoutine(unsigned int a1)
{
  __int64 v2; // r8
  struct _KLOCK_ENTRIES *v3; // r9
  ULONG result; // eax

  ExpHpEnumerateHeaps(a1, (__int64)ExpHpCompactHeapCallback);
  result = ExpPoolMgrCompactPools((__int64)&dword_140E6C320, a1, v2, v3);
  if ( a1 == 1 )
  {
    ExpHpGCScheduledNonPaged = 0;
  }
  else
  {
    ExpHpGCScheduledPaged = 0;
  }
  return result;
}
