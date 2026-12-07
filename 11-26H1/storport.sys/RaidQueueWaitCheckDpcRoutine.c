/*
 * XREFs of RaidQueueWaitCheckDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RaidAdapterCheckWaitTimeout
 */

void __fastcall RaidQueueWaitCheckDpcRoutine(
        _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // rcx

  v4 = DeferredContext[8];
  if ( v4 && *(_DWORD *)v4 == 1094997074 && *(_DWORD *)(v4 + 88) != 5 )
  {
    RaidAdapterCheckWaitTimeout((KSPIN_LOCK *)v4);
  }
}
