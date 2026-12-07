/*
 * XREFs of ?GetObjTypeDomainLockRef@@YAAEAUtagDomLock@@PEAU_HEAD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDomainLockRef@@YAAEAUtagDomLock@@W4DomainLockType@@@Z
 *     _HMPheFromObject
 */

struct tagDomLock *__fastcall GetObjTypeDomainLockRef(struct _HEAD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8

  if ( a1 && *(_BYTE *)(HMPheFromObject(a1, a2, a3) + 24) == 1 )
  {
    return (struct tagDomLock *)GetDomainLockRef(10LL, a2, v3);
  }
  else
  {
    return (struct tagDomLock *)(W32GetUserSessionState(a1, a2) + 43528);
  }
}
