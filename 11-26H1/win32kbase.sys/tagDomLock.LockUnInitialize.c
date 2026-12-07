/*
 * XREFs of ?LockUnInitialize@tagDomLock@@QEBAXXZ
 * Callers:
 *     ?CleanupDomainLocks@@YAXXZ
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall tagDomLock::LockUnInitialize(char **this)
{
  char *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    ExDeleteResourceLite((PERESOURCE)v2);
    GreDeleteFastMutex(*this);
    *this = 0LL;
  }
}
