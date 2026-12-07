/*
 * XREFs of NvmeIoCompletionRedirectDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceReleasePoFx
 *     StorCheckDpcWatchdogTimerExpire
 */

void __fastcall NvmeIoCompletionRedirectDpcRoutine(
        _KDPC *Dpc,
        PVOID DeferredContext,
        char *SystemArgument1,
        PVOID SystemArgument2)
{
  _SLIST_HEADER *v5; // rbp
  __int64 CurrentProcessorNumber; // r14
  PSLIST_ENTRY v7; // rax
  _SLIST_ENTRY *Next; // rdi
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rcx

  v5 = (_SLIST_HEADER *)(SystemArgument1 + 192);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  _InterlockedExchange((volatile __int32 *)SystemArgument1 + 64, 0);
  v7 = ExpInterlockedFlushSList((PSLIST_HEADER)SystemArgument1 + 12);
  if ( !v7 )
  {
    goto LABEL_9;
  }
  do
  {
    do
    {
      Next = v7->Next;
      v9 = *(_QWORD *)(*((_QWORD *)&v7[3].Next + 1) + 24LL);
      IofCompleteRequest((PIRP)&v7[-8], 0);
      v10 = *(_QWORD *)(v9 + 128);
      if ( !*(_BYTE *)v10
        && _InterlockedExchangeAdd(
             *(volatile signed __int32 **)(*(_QWORD *)(v10 + 24) + 8 * CurrentProcessorNumber),
             0xFFFFFFFF) == 1 )
      {
        v11 = *(_QWORD *)(*(_QWORD *)(v9 + 16) + 128LL);
        if ( NvmeNamespaceCheckAndAcquirePoFx(v9) )
        {
          PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v9 + 128) + 8LL), 0, 2u);
          NvmeNamespaceReleasePoFx(v9);
        }
        v12 = *(_QWORD *)(v11 + 160);
        if ( *(_BYTE *)v12 == 1 )
        {
          PoFxIdleComponent(**(POHANDLE **)(v12 + 8), 0, 2u);
        }
      }
      v7 = Next;
    }
    while ( Next );
LABEL_9:
    if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
    {
      break;
    }
    v7 = ExpInterlockedFlushSList(v5);
  }
  while ( v7 );
}
