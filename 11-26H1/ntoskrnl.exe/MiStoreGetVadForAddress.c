/*
 * XREFs of MiStoreGetVadForAddress
 * Callers:
 *     MmStoreDecommitVirtualMemory
 *     MmStoreIsVirtualAddressPoisoned
 * Callees:
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiUnlockVadTree
 */

struct _LIST_ENTRY *__fastcall MiStoreGetVadForAddress(unsigned __int64 a1)
{
  KIRQL v2; // bl
  struct _LIST_ENTRY *Address; // rdi

  v2 = MiLockVadTree(0);
  Address = MiLocateAddress(a1);
  MiUnlockVadTree(0, v2);
  return Address;
}
