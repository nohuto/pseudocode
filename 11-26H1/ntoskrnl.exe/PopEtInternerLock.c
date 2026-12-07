/*
 * XREFs of PopEtInternerLock
 * Callers:
 *     <none>
 * Callees:
 *     PfLockSharedAcquire
 *     PopAcquireRwLockExclusive
 */

struct _KTHREAD *__fastcall PopEtInternerLock(__int64 a1, char a2)
{
  struct _KTHREAD *v2; // rcx

  v2 = (struct _KTHREAD *)(PopEtGlobals + 40);
  if ( a2 )
  {
    return (struct _KTHREAD *)PfLockSharedAcquire(v2);
  }
  else
  {
    return PopAcquireRwLockExclusive(v2);
  }
}
