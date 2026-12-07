/*
 * XREFs of MiDeleteAweInfo
 * Callers:
 *     MiAllocateAweInfo
 *     MiCreateProcessDefaultAweInfo
 *     MiDeleteSectionAwe
 *     MmDeleteProcessAddressSpace
 * Callees:
 *     ExCleanupAutoExpandPushLock
 *     ExFreePoolWithTag
 *     MiDeleteAweBitMap
 */

void __fastcall MiDeleteAweInfo(_DWORD *P, ULONG_PTR a2)
{
  if ( (P[2] & 2) != 0 )
  {
    ExCleanupAutoExpandPushLock((__int64)(P + 16));
  }
  MiDeleteAweBitMap((__int64)P, a2);
  ExFreePoolWithTag(P, 0);
}
