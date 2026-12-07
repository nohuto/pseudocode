/*
 * XREFs of NvmeControllerIoPollingTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     IsOutstandingRequestInNvmeControllerQueue
 *     NvmeCompletionDpcRoutine
 */

void __fastcall NvmeControllerIoPollingTimerCallback(PEX_TIMER Timer, PVOID Context)
{
  ULONG CurrentProcessorNumber; // eax
  __int64 v4; // rbp
  __int64 v5; // rdi
  unsigned __int64 v6; // rsi
  _KDPC *v7; // rcx

  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v4 = *((_QWORD *)Context + 1);
  v5 = *(_QWORD *)(v4 + 88);
  v6 = *(_QWORD *)(v5 + 864) + ((unsigned __int64)*(unsigned __int16 *)(v4 + 138) << 7);
  _InterlockedExchange((volatile __int32 *)Context, 0);
  if ( (*(_WORD *)(*(_QWORD *)(v6 - 128) + 16LL * *(unsigned __int16 *)(v6 - 94) + 14) & 1) != *(_WORD *)(v6 - 92) )
  {
    v7 = (_KDPC *)*((_QWORD *)Context + 3);
    if ( *((_DWORD *)Context + 1) != CurrentProcessorNumber )
    {
LABEL_8:
      KeInsertQueueDpc(v7, Context, (PVOID)v5);
      return;
    }
    NvmeCompletionDpcRoutine(v7, (PVOID)1, (volatile signed __int32 *)(v6 - 128), (_QWORD **)v5);
  }
  if ( IsOutstandingRequestInNvmeControllerQueue(v5, v4) && !**(_DWORD **)(v5 + 1288) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v5 + 1048) + 76LL) & 0x200) != 0 )
    {
      v7 = (_KDPC *)*((_QWORD *)Context + 3);
      goto LABEL_8;
    }
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)Context, 1, 0) )
    {
      ExSetTimer(*((PEX_TIMER *)Context + 2), *(int *)(v6 - 44), 0LL, 0LL);
    }
  }
}
