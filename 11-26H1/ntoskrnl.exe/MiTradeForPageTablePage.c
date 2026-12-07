/*
 * XREFs of MiTradeForPageTablePage
 * Callers:
 *     MiTradePageMarkedActive
 * Callees:
 *     KeSwapDirectoryTableBase
 *     KeYieldProcessorEx
 *     memset_0
 *     MiLockWorkingSetExclusive
 *     MiReleaseFaultState
 *     MiReplacePageTablePage
 */

__int64 __fastcall MiTradeForPageTablePage(__int64 a1)
{
  __int64 v2; // rdi
  int v4; // ecx
  __int64 v5; // rdx
  _QWORD v6[5]; // [rsp+20h] [rbp-50h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+48h] [rbp-28h]
  _KPROCESS *Process; // [rsp+50h] [rbp-20h]
  int v9; // [rsp+58h] [rbp-18h]
  int v10; // [rsp+5Ch] [rbp-14h]
  int v11; // [rsp+60h] [rbp-10h]
  __int64 v12; // [rsp+68h] [rbp-8h]
  unsigned int v13; // [rsp+80h] [rbp+10h] BYREF

  memset_0(v6, 0, 0x50uLL);
  v6[0] = *(_QWORD *)(a1 + 200);
  v6[1] = *(_QWORD *)(a1 + 176);
  v6[3] = *(_QWORD *)(a1 + 240);
  v6[4] = *(_QWORD *)(a1 + 248);
  v6[2] = *(_QWORD *)(a1 + 136);
  v9 = 0;
  v11 = 0;
  v12 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  v10 = *(_DWORD *)(a1 + 8);
  if ( (*(_QWORD *)(*(_QWORD *)(a1 + 256) + 40LL) & 0xFFFFFFFFFFLL) == *(_QWORD *)(a1 + 240) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 200) + 184LL) & 0x2000000) != 0
      || _interlockedbittestandset((volatile signed __int32 *)(*(_QWORD *)(a1 + 224) + 1532LL), 1u) )
    {
      return 1LL;
    }
    v4 = *(_DWORD *)(a1 + 16);
    v5 = (__int64)Process;
    *(_DWORD *)(a1 + 16) = v4 | 0x200;
    if ( *(_QWORD *)(v5 + 40) >> 12 != *(_QWORD *)(a1 + 240) )
    {
      v11 = 1;
      v12 = *(_QWORD *)(v5 + 1288);
      *(_DWORD *)(a1 + 16) = v4 | 0x2200;
    }
    MiReleaseFaultState(a1 + 32, 0x11u, 0LL);
    KeSwapDirectoryTableBase((__int64)Process, v11, (__int64)v6);
    MiLockWorkingSetExclusive(*(_QWORD *)(a1 + 200));
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(a1 + 224) + 1532LL), 0xFFFFFFFD);
  }
  else
  {
    MiReplacePageTablePage((__int64)v6);
  }
  if ( v9 < 0 )
  {
    return 1LL;
  }
  _InterlockedIncrement(&dword_140EF9530);
  v2 = *(_QWORD *)(a1 + 256);
  v13 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v13);
    }
    while ( *(__int64 *)(v2 + 24) < 0 );
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 256) + 32LL) = *(_DWORD *)(*(_QWORD *)(a1 + 256) + 32LL) & 0xFFF8FFFF | 0x50000;
  *(_QWORD *)(*(_QWORD *)(a1 + 256) + 24LL) = *(_QWORD *)(*(_QWORD *)(a1 + 256) + 24LL) & 0xC000000000000000uLL | 1;
  _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 256) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
  return 0LL;
}
