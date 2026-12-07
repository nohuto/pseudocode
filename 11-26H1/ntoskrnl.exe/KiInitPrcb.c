/*
 * XREFs of KiInitPrcb
 * Callers:
 *     KiInitializeBootStructures
 * Callees:
 *     InitializeSListHead
 *     KeAbInitializeDpc
 *     KeInitializeDpc
 *     KiInitializeBugcheckRecoveryProcessor
 *     KiInitializeDpcList
 *     KiInitializeSharedReadyQueue
 *     KiInitializeSoftwareInterruptBatch
 *     KiIntSteerInitPrcb
 *     memset_0
 */

void *__fastcall KiInitPrcb(__int64 a1, int a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 i; // rdi
  void *result; // rax

  *(_DWORD *)(a1 + 33888) = 1;
  *(_DWORD *)(a1 + 33880) = 0;
  *(_DWORD *)(a1 + 34548) = 0;
  v4 = 0LL;
  *(_QWORD *)(a1 + 34552) = 0LL;
  *(_QWORD *)(a1 + 11656) = 0LL;
  do
  {
    v5 = 16 * v4++;
    v6 = v5 + a1 + 33984;
    *(_QWORD *)(a1 + v5 + 33992) = v6;
    *(_QWORD *)(a1 + v5 + 33984) = v6;
  }
  while ( v4 != 32 );
  KiInitializeSharedReadyQueue(*(_QWORD *)(a1 + 36616), a1);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a1 + 36616) + 576LL;
  KiInitializeDpcList((_QWORD *)(a1 + 14528));
  *(_QWORD *)(a1 + 14544) = 0LL;
  *(_QWORD *)(a1 + 14552) = 0LL;
  *(_DWORD *)(a1 + 14652) = 0;
  *(_BYTE *)(a1 + 14650) = 0;
  *(_DWORD *)(a1 + 14632) = KiMaximumDpcQueueDepth;
  *(_DWORD *)(a1 + 14640) = KiMinimumDpcRate;
  *(_DWORD *)(a1 + 34516) = KiAdjustDpcThreshold;
  KeInitializeDpc((PRKDPC)(a1 + 33760), (PKDEFERRED_ROUTINE)KiDpcWatchdog, 0LL);
  if ( !*(_QWORD *)(a1 + 33816) )
  {
    *(_WORD *)(a1 + 33762) = a2 + 2048;
  }
  *(_BYTE *)(a1 + 33761) = 2;
  KeInitializeDpc((PRKDPC)(a1 + 41552), (PKDEFERRED_ROUTINE)KiSlistRollbackDpc, 0LL);
  if ( !*(_QWORD *)(a1 + 41608) )
  {
    *(_WORD *)(a1 + 41554) = a2 + 2048;
  }
  KiInitializeBugcheckRecoveryProcessor(a1);
  *(_QWORD *)(a1 + 14504) = -1LL;
  *(_QWORD *)(a1 + 33864) = a1 + 33856;
  *(_QWORD *)(a1 + 33856) = a1 + 33856;
  InitializeSListHead((PSLIST_HEADER)(a1 + 14464));
  KeGetPcr()->NtTib.ArbitraryUserPointer = (void *)(a1 + 1968);
  *(_QWORD *)(a1 + 2200) = &CcBcbSpinLock;
  *(_QWORD *)(a1 + 2192) = 0LL;
  *(_QWORD *)(a1 + 2056) = &CcMasterSpinLock;
  *(_QWORD *)(a1 + 2040) = &CcVacbSpinLock;
  *(_QWORD *)(a1 + 2072) = &NonPagedPoolLock;
  *(_QWORD *)(a1 + 2088) = &IopCancelSpinLock;
  *(_QWORD *)(a1 + 2120) = &IopVpbSpinLock;
  *(_QWORD *)(a1 + 2136) = &IopDatabaseLock;
  *(_QWORD *)(a1 + 2152) = &IopCompletionLock;
  *(_QWORD *)(a1 + 2168) = &NtfsStructLock;
  *(_QWORD *)(a1 + 2184) = &AfdWorkQueueSpinLock;
  *(_QWORD *)(a1 + 2048) = 0LL;
  *(_QWORD *)(a1 + 2032) = 0LL;
  *(_QWORD *)(a1 + 2064) = 0LL;
  *(_QWORD *)(a1 + 2080) = 0LL;
  *(_QWORD *)(a1 + 2112) = 0LL;
  *(_QWORD *)(a1 + 2128) = 0LL;
  *(_QWORD *)(a1 + 2144) = 0LL;
  *(_QWORD *)(a1 + 2160) = 0LL;
  *(_QWORD *)(a1 + 2176) = 0LL;
  *(_QWORD *)(a1 + 2224) = 0LL;
  *(_QWORD *)(a1 + 2232) = 0LL;
  *(_DWORD *)(a1 + 37024) = (3 * (_WORD)a2) & 0x3FF;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 33872) = 0LL;
  *(_DWORD *)(a1 + 33824) = 1;
  KeInitializeDpc((PRKDPC)(a1 + 37288), (PKDEFERRED_ROUTINE)KiEntropyDpcRoutine, (PVOID)(a1 + 37024));
  SymCryptEntropyAccumulatorInit0(a1 + 37504);
  if ( a2 )
  {
    SymCryptEntropyAccumulatorInit1(a1 + 37504, 0LL);
  }
  else
  {
    KiClockPollCycle = KiClockKeepAliveCycle;
    KiReverseStallIpiLock = 0LL;
    CcBcbSpinLock = 0LL;
    CcMasterSpinLock = 0LL;
    CcVacbSpinLock = 0LL;
    IopCancelSpinLock = 0LL;
    IopCompletionLock = 0LL;
    IopDatabaseLock = 0LL;
    IopVpbSpinLock = 0LL;
    NonPagedPoolLock = 0LL;
    NtfsStructLock = 0LL;
    AfdWorkQueueSpinLock = 0LL;
    KeSleepingProcessors[0] = 2097184LL;
    memset_0(&unk_140F16268, 0, 0x100uLL);
  }
  KiIntSteerInitPrcb(a1);
  KeAbInitializeDpc(v7, a2);
  KiInitializeSoftwareInterruptBatch((_DWORD *)(a1 + 13912));
  *(_DWORD *)(a1 + 35924) = 0;
  for ( i = 0LL; i != 5; ++i )
  {
    *(_QWORD *)(264 * i + a1 + 44800) = 2097153LL;
    result = memset_0((void *)(264 * i + a1 + 44808), 0, 0x100uLL);
  }
  return result;
}
