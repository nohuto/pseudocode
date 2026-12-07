/*
 * XREFs of PopEtEnergyTrackerClose
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopEtEnergyTrackerClose(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *result; // rax

  if ( a4 == 1 )
  {
    PopAcquireRwLockExclusive((struct _KTHREAD *)(a2 + 16));
    *(_DWORD *)(a2 + 644) |= 2u;
    return PopReleaseRwLock((signed __int64 *)(a2 + 16));
  }
  return result;
}
