/*
 * XREFs of IppUpdateAddressTypeAtDpc @ 0x1400FAFD0
 * Callers:
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1400FAF6C (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1400FB0F0 (IppUpdateAddressTypeUnderLock.c)
 */

__int64 __fastcall IppUpdateAddressTypeAtDpc(volatile signed __int32 *a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  if ( a3 != 1 || *(int **)(*(_QWORD *)a1 + 40LL) != &Ipv4Global )
    return a3;
  RtlAcquireReadLockAtDpcLevel(a1 + 94);
  result = IppUpdateAddressTypeUnderLock(a1, a2, 1LL);
  _InterlockedDecrement(a1 + 96);
  return result;
}
