/*
 * XREFs of MiInitializeWorkingSetList
 * Callers:
 *     MiInitializeSystemWorkingSetList
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     MiAllocateWsle
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiInitializeWorkingSetList(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v4; // eax
  char v6; // di
  __int64 v7; // rdx

  v4 = *(_DWORD *)(a1 + 184);
  if ( (v4 & 0xF) != a3 )
  {
    *(_BYTE *)(a1 + 184) = a3 & 0xF | v4 & 0xF0;
  }
  if ( a3 )
  {
    *(_QWORD *)(a1 + 136) = 0LL;
    *(_QWORD *)(a1 + 144) = 0LL;
    *(_QWORD *)(a1 + 152) = 0LL;
    *(_QWORD *)(a1 + 160) = 0LL;
    *(_QWORD *)(a1 + 128) = a4;
    *(_QWORD *)(a1 + 16) = a2;
  }
  else
  {
    *(_QWORD *)(a1 - 376) = 1LL;
    *(_QWORD *)(a1 + 16) = a2;
    v6 = MiLockWorkingSetShared((_KPROCESS *)a1);
    MiLockPageTableInternal(a1, 0xFFFFF6FB7DBEDF68uLL, 0);
    MiAllocateWsle(
      a1,
      0xFFFFF6FB7DBEDF68uLL,
      (const __m128i *)(48 * ((MEMORY[0xFFFFF6FB7DBEDF68] >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL),
      0,
      *(__int64 *)&RtlpInterceptorRoutines,
      32,
      0LL);
    MiUnlockPageTableInternal(a1, 0xFFFFF6FB7DBEDF68uLL);
    LOBYTE(v7) = v6;
    MiUnlockWorkingSetShared(a1, v7);
  }
  return 0LL;
}
