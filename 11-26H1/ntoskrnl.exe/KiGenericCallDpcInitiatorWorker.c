/*
 * XREFs of KiGenericCallDpcInitiatorWorker
 * Callers:
 *     <none>
 * Callees:
 *     KiAcquireDpcCorralLock
 *     KiInitiateGenericCallDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseDpcCorralLock
 */

void __fastcall KiGenericCallDpcInitiatorWorker(__int64 a1, _QWORD *a2)
{
  unsigned __int8 CurrentIrql; // bl

  KiAcquireDpcCorralLock();
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  KiInitiateGenericCallDpc((struct _KPRCB *)a1, a2);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  KiReleaseDpcCorralLock();
}
