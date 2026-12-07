/*
 * XREFs of ?HMFreeUserOrIsolatedType@@YAXW4HM_OBJ_CREATE_FLAGS@@EPEAX@Z
 * Callers:
 *     HMAllocObjectEx
 *     HMFreeObject
 * Callees:
 *     ?HMFreeIsolatedType@@YAXEPEAX@Z
 *     GreDeleteFastMutex
 */

void __fastcall HMFreeUserOrIsolatedType(__int64 a1, char a2, char *a3)
{
  if ( (a1 & 0x200) != 0 )
  {
    LOBYTE(a1) = a2;
    HMFreeIsolatedType(a1, a3);
  }
  else
  {
    GreDeleteFastMutex(a3);
  }
}
