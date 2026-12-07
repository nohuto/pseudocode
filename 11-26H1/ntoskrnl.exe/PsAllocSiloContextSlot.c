/*
 * XREFs of PsAllocSiloContextSlot
 * Callers:
 *     <none>
 * Callees:
 *     PspStorageAllocSlot
 */

NTSTATUS PsAllocSiloContextSlot(ULONG_PTR Reserved, ULONG *ReturnedContextSlot)
{
  __int64 v2; // r8
  struct _KLOCK_ENTRIES *v3; // r9

  return PspStorageAllocSlot(ReturnedContextSlot, (__int64)ReturnedContextSlot, v2, v3);
}
