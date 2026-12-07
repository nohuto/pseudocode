/*
 * XREFs of DpiSuspendAdapterDpc
 * Callers:
 *     <none>
 * Callees:
 *     DpiRequestDevicePowerState
 */

void __fastcall DpiSuspendAdapterDpc(_KDPC *Dpc, _QWORD *DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  WdLogSingleEntry3(5LL, (__int64)DeferredContext, *((int *)DeferredContext + 1072), *((int *)DeferredContext + 1073));
  WdLogGlobalForLineNumber = 4964;
  if ( *((_DWORD *)DeferredContext + 1072) != 4 && *((_DWORD *)DeferredContext + 1073) == 1 )
  {
    DpiRequestDevicePowerState(DeferredContext[3], 4, 1);
  }
}
