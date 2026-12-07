/*
 * XREFs of MiLogMemResetInfo
 * Callers:
 *     MiAllocateVirtualMemory
 * Callees:
 *     MiLogPerfMemoryEvent
 */

__int64 __fastcall MiLogMemResetInfo(__int64 a1, __int64 a2, int a3)
{
  _QWORD v4[2]; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+40h] [rbp-18h]
  int v6; // [rsp+44h] [rbp-14h]

  v6 = 0;
  v4[0] = a1;
  v4[1] = a2;
  if ( (a3 & 0x80000) != 0 )
  {
    v5 = 0;
  }
  else
  {
    v5 = 2 - ((a3 & 0x1000000) != 0);
  }
  return MiLogPerfMemoryEvent(0x286u, 536903680, (__int64)v4, 20, 5249282);
}
