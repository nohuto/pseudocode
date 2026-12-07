/*
 * XREFs of PopFxStaticWorkPoolThread
 * Callers:
 *     <none>
 * Callees:
 *     KeSetActualBasePriorityThread
 *     PopFxProcessWorkPool
 */

NTSTATUS __fastcall PopFxStaticWorkPoolThread(__int64 a1)
{
  KeSetActualBasePriorityThread((ULONG_PTR)KeGetCurrentThread(), 16);
  return PopFxProcessWorkPool(
           (char *)a1,
           _InterlockedCompareExchange64(
             (volatile signed __int64 *)(a1 + 264),
             (signed __int64)KeGetCurrentThread(),
             0LL) != 0);
}
