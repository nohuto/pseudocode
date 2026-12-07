/*
 * XREFs of MiAllocateSlabEntry
 * Callers:
 *     MiCreateBootSlabEntries
 *     MiCreateSlabEntry
 * Callees:
 *     ExAllocatePoolMm
 *     KcsanMarkAddressIgnored
 */

_QWORD *__fastcall MiAllocateSlabEntry(__int64 a1)
{
  unsigned int v2; // ebp
  _QWORD *result; // rax
  _QWORD *v4; // rbx

  v2 = MiPageSizes[((unsigned __int64)*(unsigned __int16 *)(a1 + 136) >> 3) & 3];
  result = ExAllocatePoolMm(
             64LL,
             ((unsigned __int64)v2 >> 3) + 96,
             1699965261LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v4 = result;
  if ( result )
  {
    result[7] = a1;
    result[9] = result + 12;
    *((_DWORD *)result + 16) = v2;
    KcsanMarkAddressIgnored((ULONG_PTR)(result + 12), (unsigned __int64)v2 >> 3);
    return v4;
  }
  return result;
}
