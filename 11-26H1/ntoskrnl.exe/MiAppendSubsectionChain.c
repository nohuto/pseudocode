/*
 * XREFs of MiAppendSubsectionChain
 * Callers:
 *     MiExtendSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiFinishExtendAppend
 *     MiGetAllSubsectionCharges
 *     MiReturnCrossPartitionSectionCharges
 */

__int64 __fastcall MiAppendSubsectionChain(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        __int64 *a6)
{
  __int64 v6; // r13
  unsigned __int64 v11; // rsi
  LONG *v12; // r14
  KIRQL OldIrql; // bp
  int AllSubsectionCharges; // ebx

  v6 = *a1;
  v11 = 0LL;
  v12 = (LONG *)(*a1 + 72LL);
  OldIrql = ExAcquireSpinLockExclusive(v12);
  AllSubsectionCharges = MiGetAllSubsectionCharges((__int64)a1, a2, a3, a4, a5, OldIrql);
  if ( AllSubsectionCharges >= 0 )
  {
    v11 = MiFinishExtendAppend((__int64)a1, a2, a6);
  }
  if ( OldIrql == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v12);
  }
  else
  {
    ExReleaseSpinLockExclusive(v12, OldIrql);
  }
  if ( v11 )
  {
    MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v6 + 60) & 0x3FF)), 1, v11);
  }
  return (unsigned int)AllSubsectionCharges;
}
