/*
 * XREFs of KevSkipVerification
 * Callers:
 *     ExFreePoolSanityChecks
 * Callees:
 *     <none>
 */

_BOOL8 KevSkipVerification()
{
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned int v1; // ecx

  if ( KeGetCurrentIrql() < 2u )
  {
    return 0LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !CurrentPrcb->DpcRoutineActive || (CurrentPrcb->DpcRequestSummary & 8) == 0 )
  {
    return 0LL;
  }
  if ( KiSerializeTimerExpiration )
  {
    v1 = *(_DWORD *)(KiProcessorBlock[0] + 33684);
  }
  else
  {
    v1 = CurrentPrcb->TimerTable.TableState.LastTimerHand[1];
  }
  return v1 + 100 < (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 18);
}
