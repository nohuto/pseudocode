/*
 * XREFs of MmUpdateMdlTracker
 * Callers:
 *     IopProbeAndLockPages
 *     IopProbeAndLockPages_0
 *     IopProbeAndLockPages_1
 *     IopProbeAndLockPages_2
 *     IopProbeAndLockPages_3
 *     IopWriteFileGather
 *     IopXxxControlFile
 *     NtQueryQuotaInformationFile
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset_0
 */

_BOOL8 __fastcall MmUpdateMdlTracker(unsigned __int64 a1, struct _LIST_ENTRY *a2, struct _LIST_ENTRY *a3)
{
  PEPROCESS v3; // r9
  struct _LIST_ENTRY *Flink; // rbx
  LONG *p_Blink; // rdi
  LONG *v9; // rcx
  KIRQL v10; // si

  v3 = *(PEPROCESS *)(a1 + 16);
  if ( !v3 )
  {
    v3 = PsInitialSystemProcess;
  }
  Flink = v3[2].Header.WaitListHead.Flink;
  if ( !Flink )
  {
    return 0LL;
  }
  p_Blink = (LONG *)&Flink[1].Blink;
  v9 = (LONG *)&Flink[1].Blink;
  if ( KeGetCurrentIrql() == 2 )
  {
    v10 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v9);
  }
  else
  {
    v10 = ExAcquireSpinLockExclusive(v9);
  }
LABEL_6:
  for ( Flink = Flink->Flink; Flink; Flink = Flink->Blink )
  {
    if ( (struct _LIST_ENTRY *)a1 < Flink[1].Blink )
    {
      goto LABEL_6;
    }
    if ( (struct _LIST_ENTRY *)a1 <= Flink[1].Blink )
    {
      break;
    }
  }
  if ( Flink && (a2 || a3) )
  {
    Flink[4].Blink = a2;
    Flink[5].Flink = a3;
    memset_0(&Flink[5].Blink, 0, 0x60uLL);
  }
  if ( v10 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(p_Blink);
  }
  else
  {
    ExReleaseSpinLockExclusive(p_Blink, v10);
  }
  return Flink != 0LL;
}
