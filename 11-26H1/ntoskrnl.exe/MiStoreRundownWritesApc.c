/*
 * XREFs of MiStoreRundownWritesApc
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     MiStoreDecrementOutstandingWrites
 */

LONG __fastcall MiStoreRundownWritesApc(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v3; // rcx
  bool v4; // zf

  CurrentThread = KeGetCurrentThread();
  v3 = *(_QWORD *)(a1 + 48);
  --CurrentThread->SpecialApcDisable;
  *(_QWORD *)(v3 + 1416) = a1;
  ++*(_DWORD *)(v3 + 1340);
  MiStoreDecrementOutstandingWrites(v3);
  v4 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v4 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return KeSetEvent((PRKEVENT)(a1 + 24), 0, 0);
}
