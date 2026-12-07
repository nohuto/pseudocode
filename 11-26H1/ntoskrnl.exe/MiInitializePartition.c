/*
 * XREFs of MiInitializePartition
 * Callers:
 *     MiCreatePfnDatabase
 *     MmCreatePartition
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExWaitForRundownProtectionRelease
 *     InitializeSListHead
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeDpc
 *     KeInitializeEvent
 *     KeInitializeTimer
 *     KiCheckForKernelApcDelivery
 *     MiInitializeCombining
 *     MiInitializeCommitment
 *     MiInitializeNuma
 *     MiInitializePartitionFreeZeroLists
 *     MiInitializePfnListHead
 *     MiInitializeSections
 *     MiInitializeWorkingSetManagerParameters
 *     MiPopulateFreeKernelShadowStackCacheEntries
 *     MiProtectPageListLocks
 */

void __fastcall MiInitializePartition(ULONG_PTR *DeferredContext, __int16 a2)
{
  unsigned int v3; // eax
  __int64 i; // rbx
  __int64 v5; // rdi
  __int64 v6; // rdi
  char *v7; // r11
  ULONG_PTR v8; // r8
  ULONG_PTR v9; // r9
  ULONG_PTR v10; // r10
  ULONG_PTR *v11; // rcx
  __int64 j; // rax
  int v13; // edi
  ULONG_PTR k; // rcx
  unsigned __int64 v15; // rax
  signed int v16; // eax
  int v17; // edx
  __int64 v18; // rdi
  char *v19; // r8
  __int64 m; // rdi
  ULONG_PTR v21; // rcx
  __m128i si128; // xmm0
  __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __int64 v28; // rdi
  struct _KTHREAD *CurrentThread; // rdi
  struct _KLOCK_ENTRIES *v30; // r9
  AutoBoost *v31; // rax
  void *v32; // rdx
  signed __int8 v33; // cf
  AutoBoost *v34; // rbx

  *((_DWORD *)DeferredContext + 2) = 305535296;
  *(_WORD *)DeferredContext = a2;
  if ( DeferredContext == &MiSystemPartition )
  {
    v3 = 0;
    qword_140E2EEC0 = 0LL;
    qword_140E2EF20 = 0LL;
    qword_140E2EEE8 = (__int64)&qword_140E2EEE0;
    qword_140E2EEE0 = &qword_140E2EEE0;
  }
  else
  {
    v3 = 16;
  }
  _InterlockedOr((volatile signed __int32 *)DeferredContext + 1, v3);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 11), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 14), SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 17), SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 20), SynchronizationEvent, 0);
  for ( i = 0LL; i != 3; ++i )
  {
    v5 = 6 * i;
    KeInitializeEvent((PRKEVENT)&DeferredContext[6 * i + 2108], NotificationEvent, 0);
    DeferredContext[v5 + 2111] = -1LL;
  }
  MiInitializePartitionFreeZeroLists(DeferredContext);
  MiInitializePfnListHead((__int64)(DeferredContext + 408), 0);
  MiInitializePfnListHead((__int64)(DeferredContext + 424), 1);
  MiInitializePfnListHead((__int64)(DeferredContext + 440), 2);
  v6 = 0LL;
  v7 = (char *)(DeferredContext + 456);
  do
  {
    MiInitializePfnListHead((__int64)&v7[88 * v6], 2);
    v11 = &DeferredContext[64 * v6];
    for ( j = 0LL; j != 64; ++j )
    {
      v11[j + 1016] = -1LL;
      v11[j + 1528] = -1LL;
    }
    ++v6;
  }
  while ( v6 != 8 );
  v13 = (unsigned __int16)KeNumberNodes;
  DeferredContext[940] = v8;
  DeferredContext[941] = v9;
  DeferredContext[942] = v10;
  DeferredContext[2106] = (ULONG_PTR)(DeferredContext + 2105);
  DeferredContext[2105] = (ULONG_PTR)(DeferredContext + 2105);
  for ( k = DeferredContext[2]; v13; --v13 )
  {
    v15 = __rdtsc();
    k += 56320LL;
    *(_DWORD *)(k - 42192) = (((unsigned __int64)HIDWORD(v15) << 32) | (unsigned int)v15) >> 4;
  }
  v16 = (unsigned int)(DeferredContext[2786] / 0x64) / (dword_140E2DB4C * (unsigned int)(unsigned __int16)KeNumberNodes);
  if ( v16 >= 4 )
  {
    if ( (unsigned int)v16 > 0x10 )
    {
      v16 = 16;
    }
  }
  else
  {
    v16 = 4;
  }
  *((_DWORD *)DeferredContext + 4342) = v16;
  KeInitializeEvent((PRKEVENT)(DeferredContext + 2168), NotificationEvent, 0);
  MiInitializePfnListHead((__int64)(DeferredContext + 2904), 3);
  MiInitializePfnListHead((__int64)(DeferredContext + 2920), 4);
  MiInitializePfnListHead((__int64)(DeferredContext + 544), 3);
  MiInitializePfnListHead((__int64)(DeferredContext + 560), v17);
  v18 = 0LL;
  v19 = (char *)(DeferredContext + 576);
  do
  {
    MiInitializePfnListHead((__int64)&v19[88 * v18++], 3);
  }
  while ( v18 != 16 );
  for ( m = 0LL; m != 16; ++m )
  {
    MiInitializePfnListHead((__int64)&DeferredContext[11 * m + 752], 3);
    KeInitializeEvent((PRKEVENT)&DeferredContext[2 * m + 962 + m], SynchronizationEvent, 0);
  }
  MiInitializePfnListHead((__int64)(DeferredContext + 928), 5);
  DeferredContext[945] = v21;
  DeferredContext[943] = (ULONG_PTR)(DeferredContext + 2904);
  DeferredContext[944] = (ULONG_PTR)(DeferredContext + 2920);
  DeferredContext[2134] = -1LL;
  MiProtectPageListLocks((__int64)DeferredContext);
  si128 = _mm_load_si128((const __m128i *)&_xmm_fffffffefffffffefffffffefffffffe);
  *((__m128i *)DeferredContext + 1028) = si128;
  v23 = 0LL;
  *((__m128i *)DeferredContext + 1029) = si128;
  do
  {
    KeInitializeEvent((PRKEVENT)&DeferredContext[4 * v23++ + 2073], NotificationEvent, 1u);
  }
  while ( v23 != 3 );
  MiPopulateFreeKernelShadowStackCacheEntries((_SLIST_HEADER *)DeferredContext);
  v24 = 0LL;
  DeferredContext[33] = 0LL;
  do
  {
    v25 = v24++;
    DeferredContext[4 * v25 + 361] = -1LL;
  }
  while ( v24 != 9 );
  KeInitializeEvent((PRKEVENT)(DeferredContext + 35), NotificationEvent, 0);
  memset64(DeferredContext + 40, (unsigned __int64)(DeferredContext + 35), 0xBuLL);
  MiInitializeWorkingSetManagerParameters((__int64)DeferredContext);
  KeInitializeEvent((PRKEVENT)DeferredContext + 39, SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 110), SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 113), NotificationEvent, 0);
  *((_DWORD *)DeferredContext + 216) = 20;
  DeferredContext[137] = 0LL;
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)DeferredContext + 137);
  _InterlockedExchange64((volatile __int64 *)DeferredContext + 137, 1LL);
  KeInitializeEvent((PRKEVENT)DeferredContext + 35, NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 128), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 146), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)DeferredContext + 33, SynchronizationEvent, 0);
  DeferredContext[98] = (ULONG_PTR)(DeferredContext + 97);
  DeferredContext[97] = (ULONG_PTR)(DeferredContext + 97);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 133), SynchronizationEvent, 0);
  DeferredContext[132] = (ULONG_PTR)(DeferredContext + 131);
  DeferredContext[131] = (ULONG_PTR)(DeferredContext + 131);
  if ( DeferredContext == &MiSystemPartition )
  {
    v26 = qword_140FC0250 << 8;
    DeferredContext[2126] = qword_140FC0250 << 8;
    v27 = qword_140FC0258 << 8;
    DeferredContext[2127] = qword_140FC0258 << 8;
    if ( v27 < v26 && v27 )
    {
      DeferredContext[2127] = v26;
    }
  }
  else
  {
    MiInitializeCommitment((__int64)DeferredContext);
  }
  MiInitializeNuma(DeferredContext);
  DeferredContext[162] = 0LL;
  DeferredContext[159] = (ULONG_PTR)MiContractWsSwapPageFileWorker;
  DeferredContext[160] = (ULONG_PTR)DeferredContext;
  DeferredContext[157] = 0LL;
  *((_DWORD *)DeferredContext + 329) = -1;
  KeInitializeEvent((PRKEVENT)DeferredContext + 60, NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 188), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)DeferredContext + 61, NotificationEvent, 0);
  InitializeSListHead((PSLIST_HEADER)DeferredContext + 93);
  KeInitializeTimer((PKTIMER)(DeferredContext + 169));
  MiInitializeSections((__int64)DeferredContext);
  MiInitializeCombining((__int64)DeferredContext, DeferredContext + 2207);
  v28 = 0LL;
  DeferredContext[2676] = (ULONG_PTR)(DeferredContext + 2675);
  DeferredContext[2675] = (ULONG_PTR)(DeferredContext + 2675);
  DeferredContext[2678] = (ULONG_PTR)(DeferredContext + 2677);
  DeferredContext[2677] = (ULONG_PTR)(DeferredContext + 2677);
  DeferredContext[2759] = 0LL;
  DeferredContext[2756] = (ULONG_PTR)(DeferredContext + 2757);
  *((_DWORD *)DeferredContext + 5510) = 64;
  do
  {
    KeInitializeEvent((PRKEVENT)&DeferredContext[4 * v28++ + 2761], NotificationEvent, 0);
  }
  while ( v28 != 2 );
  DeferredContext[2769] = 0LL;
  *((_DWORD *)DeferredContext + 4540) = 5;
  DeferredContext[2267] = (ULONG_PTR)MiEmptyAccessLogs;
  DeferredContext[2268] = (ULONG_PTR)DeferredContext;
  DeferredContext[2265] = 0LL;
  KeInitializeDpc((PRKDPC)DeferredContext + 284, (PKDEFERRED_ROUTINE)MiAllocatePfnRepurposeLogDispatch, DeferredContext);
  DeferredContext[265] = 1LL;
  DeferredContext[266] = 1LL;
  DeferredContext[267] = 1LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v31 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E2EF48, 0LL, 0LL, v30);
  v33 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2EF48, 0LL);
  v34 = v31;
  if ( v33 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E2EF48, v31, (struct _KTHREAD *)&qword_140E2EF48);
  }
  if ( v34 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v34, v32);
    }
    else
    {
      *((_BYTE *)v34 + 10) = 1;
    }
  }
  _InterlockedOr((volatile signed __int32 *)DeferredContext + 1, 2u);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2EF48, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2EF48);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E2EF48);
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
