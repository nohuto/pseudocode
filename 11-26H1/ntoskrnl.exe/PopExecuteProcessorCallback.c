/*
 * XREFs of PopExecuteProcessorCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopQueueTargetDpc
 */

LONG __fastcall PopExecuteProcessorCallback(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  int v4; // eax

  v4 = guard_dispatch_icall_no_overrides((__int64)KeGetCurrentPrcb(), *(_QWORD *)(a2 + 8), *(_QWORD *)(a2 + 16));
  if ( v4 < 0 )
  {
    *(_DWORD *)(a2 + 40) = v4;
  }
  return PopQueueTargetDpc(BugCheckParameter2, a2);
}
