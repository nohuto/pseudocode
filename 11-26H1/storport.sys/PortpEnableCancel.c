/*
 * XREFs of PortpEnableCancel
 * Callers:
 *     PortPassThroughExSendAsync
 * Callees:
 *     <none>
 */

__int64 __fastcall PortpEnableCancel(_IRP *a1, __int64 a2)
{
  if ( a1->Cancel )
  {
    return 3221225760LL;
  }
  if ( *(void (__fastcall **)(_KDPC *, _KEVENT *, PVOID, PVOID))(a2 + 32) != NvmeAdapterFabricControllerQuiesceTimerDpcRoutine )
  {
    a1->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  a1->Tail.Overlay.CurrentStackLocation->Parameters.CreatePipe.Parameters = (_NAMED_PIPE_CREATE_PARAMETERS *)a2;
  _InterlockedExchange64((volatile __int64 *)&a1->CancelRoutine, (__int64)PortpCancelRoutine);
  return 259LL;
}
