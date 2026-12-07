/*
 * XREFs of MiDeleteEnclavePage
 * Callers:
 *     MiDecommitHardwareEnclavePages
 *     MiDecommitRemoveEnclavePageForce
 *     MiDeleteEnclavePages
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCanPfnOriginalPteBeLost
 *     MiInsertPageInFreeOrZeroedList
 *     MiUpdateAwePageTable
 */

__int64 __fastcall MiDeleteEnclavePage(unsigned __int64 a1, int a2)
{
  int v2; // esi
  __int64 v3; // rdi
  __int64 v4; // rbx
  unsigned __int8 CurrentIrql; // si
  int v6; // r10d
  __int64 v7; // rdx
  __int64 result; // rax
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = a2;
  v3 = (*(_QWORD *)a1 >> 12) & 0xFFFFFFFFFFLL;
  *(_QWORD *)a1 = 0LL;
  if ( a2 )
  {
    MiUpdateAwePageTable((__int64 *)(((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL), -1LL, -1);
  }
  v4 = 48 * v3 - 0x220000000000LL;
  if ( v2 )
  {
    CurrentIrql = 17;
    v9 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v9);
      }
      while ( *(__int64 *)(v4 + 24) < 0 );
    }
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
    }
    v9 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v9);
      }
      while ( *(__int64 *)(v4 + 24) < 0 );
    }
  }
  *(_QWORD *)(v4 + 24) |= 0x4000000000000000uLL;
  v6 = *(_DWORD *)(v4 + 32);
  if ( (v6 & 0x80000) != 0
    && MiCanPfnOriginalPteBeLost(48 * v3 - 0x220000000000LL)
    && (v6 & 0x100000) == 0
    && (*(_DWORD *)(v4 + 16) & 8LL) != 0 )
  {
    *(_QWORD *)(v4 + 16) &= ~8uLL;
  }
  *(_DWORD *)(v4 + 32) = v6 & 0xFFEFFFFF;
  *(_QWORD *)(v4 + 24) = (*(_QWORD *)(v4 + 24) - 1LL) ^ (*(_QWORD *)(v4 + 24) ^ (*(_QWORD *)(v4 + 24) - 1LL)) & 0xC000000000000000uLL;
  *(_DWORD *)(v4 + 32) &= 0xFFFF0000;
  MiInsertPageInFreeOrZeroedList(v3, 256LL);
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v7) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
