/*
 * XREFs of MiAddSecureEntry
 * Callers:
 *     MiCloneNoChange
 *     MiMapLockedPagesInUserSpace
 *     MiReserveUserMemoryFinishVad
 *     MiSecureVad
 *     MmSecureVirtualMemoryAgainstWrites
 * Callees:
 *     ExAllocatePoolMm
 *     MiInsertVadEvent
 *     MiLocateExclusiveSecure
 *     MiReadVadFlags
 *     MiWriteSecureFlags
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiAddSecureEntry(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  __int64 v9; // rcx
  int CurrentProcessorColor; // eax
  _WORD *PoolMm; // rax
  __int64 v12; // rsi
  _KPROCESS *Process; // rcx

  if ( (MiReadVadFlags(a1) & 2) != 0 && ((a5 & 1) != 0 || MiLocateExclusiveSecure(v9)) )
  {
    return 0LL;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor(v9);
  PoolMm = ExAllocatePoolMm(64LL, 104LL, 1699966285LL, CurrentProcessorColor | 0x80000000);
  v12 = (__int64)PoolMm;
  if ( !PoolMm )
  {
    return 0LL;
  }
  PoolMm[4] = 2;
  Process = KeGetCurrentThread()->ApcState.Process;
  *((_BYTE *)PoolMm + 11) = (unsigned __int8)Process >> 4;
  *((_QWORD *)PoolMm + 4) = a3;
  *((_QWORD *)PoolMm + 5) = Process;
  *((_QWORD *)PoolMm + 6) = a1;
  if ( (a4 & 1) != 0 )
  {
    a2 |= 8uLL;
  }
  else if ( (a4 & 4) != 0 )
  {
    a2 |= 0xAuLL;
  }
  else if ( (a4 & 2) != 0 )
  {
    a2 |= 9uLL;
  }
  if ( (a5 & 1) != 0 )
  {
    a2 |= 0x20uLL;
  }
  if ( (a5 & 4) != 0 )
  {
    a2 |= 0x40uLL;
  }
  if ( (a5 & 8) != 0 )
  {
    a2 |= 0x80uLL;
  }
  if ( a4 < 0 )
  {
    a2 |= 4uLL;
  }
  if ( (a4 & 0x40000000) != 0 )
  {
    a2 |= 0x10uLL;
  }
  if ( (a4 & 0x20000000) != 0 )
  {
    a2 |= 0x100uLL;
  }
  MiWriteSecureFlags((_QWORD *)PoolMm + 3, a2);
  MiInsertVadEvent(a1, v12, 1);
  return v12;
}
