/*
 * XREFs of MiLogPerfMemoryRangeEvent
 * Callers:
 *     MiAllocateContiguousMemory
 *     MiCommitPoolMemory
 *     MiDecommitLargePoolVa
 *     MiDeleteVad
 *     MiLogSectionCreate
 *     MiMapUserLargePages
 *     MmFreeContiguousMemory
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall MiLogPerfMemoryRangeEvent(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  _QWORD v7[3]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v8[2]; // [rsp+48h] [rbp-20h] BYREF

  v5 = 0LL;
  if ( (a3 & 0x1E) == 0x1A )
  {
    v5 = 16 * (a2 & 0xFFFFFFFFFFFFLL);
  }
  v7[1] = a1;
  v7[2] = a4;
  v7[0] = v5 | (a3 >> 1) & 0xF;
  v8[0] = v7;
  v8[1] = 24LL;
  LOWORD(a4) = 633 - ((a3 & 1) != 0);
  return EtwTraceKernelEvent((unsigned int)v8, 1, 536870913, a4, 290462468);
}
