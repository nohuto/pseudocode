/*
 * XREFs of KeTryToInsertQueueApc
 * Callers:
 *     EtwpCovSampCaptureQueueApc
 *     EtwpQueueApc
 * Callees:
 *     KeGetEffectiveIrql
 *     KeIsThreadRunning
 *     KiInsertQueueApc
 *     KiSignalThreadForApc
 */

char __fastcall KeTryToInsertQueueApc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int8 EffectiveIrql; // al
  struct _KPRCB *CurrentPrcb; // r14
  char v9; // bp
  char v10; // si

  v3 = *(_QWORD *)(a1 + 8);
  if ( !KeIsThreadRunning((_KTHREAD *)v3) )
  {
    return 0;
  }
  EffectiveIrql = KeGetEffectiveIrql();
  CurrentPrcb = KeGetCurrentPrcb();
  v9 = EffectiveIrql;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 64), 0LL) )
  {
    return 0;
  }
  if ( (*(_DWORD *)(v3 + 116) & 0x4000) == 0 || *(_BYTE *)(a1 + 82) )
  {
    v10 = 0;
  }
  else
  {
    v10 = 1;
    *(_QWORD *)(a1 + 64) = a2;
    *(_BYTE *)(a1 + 82) = 1;
    *(_QWORD *)(a1 + 72) = a3;
    KiInsertQueueApc(a1);
    KiSignalThreadForApc(CurrentPrcb, a1, v9, 0);
  }
  *(_QWORD *)(v3 + 64) = 0LL;
  return v10;
}
