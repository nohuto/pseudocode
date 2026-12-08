/*
 * XREFs of KeAbInitializeDpc
 * Callers:
 *     KeAbInitialize
 *     KiInitPrcb
 * Callees:
 *     <none>
 */

__int64 __fastcall KeAbInitializeDpc(struct _KPRCB *a1, __int16 a2)
{
  bool v2; // zf
  KDEFERRED_ROUTINE *v3; // rax
  __int64 result; // rax

  v2 = (KiAbpGlobalState & 1) == 0;
  v3 = (KDEFERRED_ROUTINE *)AutoBoost::KiAbpDeferredProcessingWorker;
  a1->AbDpc.TargetInfoAsUlong = 275;
  a1->AbDpc.DeferredContext = 0LL;
  a1->AbDpc.DpcData = 0LL;
  a1->AbDpc.ProcessorHistory = 0LL;
  if ( v2 )
  {
    v3 = (KDEFERRED_ROUTINE *)LegacyAutoBoost::KiAbpDeferredProcessingWorker;
  }
  a1->AbDpc.DeferredRoutine = v3;
  result = (__int64)a1->AbDpc.DpcData;
  if ( !result )
  {
    result = 2048LL;
    a1->AbDpc.Number = a2 + 2048;
  }
  return result;
}
