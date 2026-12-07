/*
 * XREFs of MmAllocateContiguousMemory
 * Callers:
 *     DifMmAllocateContiguousMemoryWrapper
 * Callees:
 *     MiAllocateContiguousMemory
 */

PVOID __stdcall MmAllocateContiguousMemory(SIZE_T NumberOfBytes, PHYSICAL_ADDRESS HighestAcceptableAddress)
{
  unsigned __int64 v2; // rdx
  SIZE_T v4; // [rsp+60h] [rbp+8h] BYREF

  v4 = NumberOfBytes;
  v2 = (unsigned __int64)HighestAcceptableAddress.QuadPart >> 12;
  if ( v2 > qword_140E2DB60 )
  {
    v2 = qword_140E2DB60;
  }
  return MiAllocateContiguousMemory((__int64 *)&v4, 0LL, v2, 0LL, 6u, 0x80000000, &MiSystemPartition, 1416523587, 0);
}
