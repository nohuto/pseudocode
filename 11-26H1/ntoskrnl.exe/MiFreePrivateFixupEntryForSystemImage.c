/*
 * XREFs of MiFreePrivateFixupEntryForSystemImage
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

__int64 __fastcall MiFreePrivateFixupEntryForSystemImage(struct _LIST_ENTRY *BugCheckParameter2)
{
  struct _KTHREAD *v2; // rdi
  KIRQL v3; // al
  struct _KTHREAD *Blink; // rbx
  KIRQL v5; // dl
  __int64 v6; // rcx
  struct _LIST_ENTRY *Flink; // rax

  v2 = 0LL;
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&stru_140E2D510.SchedulerApc.SpareLong0);
  Blink = (struct _KTHREAD *)stru_140E2D510.SavedApcState.ApcListHead[1].Blink;
  v5 = v3;
  while ( Blink != (struct _KTHREAD *)&stru_140E2D510.SavedApcStateFill[24] )
  {
    v2 = Blink;
    v6 = *(_QWORD *)&Blink->Header.Lock;
    if ( BugCheckParameter2 == Blink->Header.WaitListHead.Blink )
    {
      if ( *(struct _KTHREAD **)(v6 + 8) != Blink
        || (Flink = Blink->Header.WaitListHead.Flink, (struct _KTHREAD *)Flink->Flink != Blink) )
      {
        __fastfail(3u);
      }
      Flink->Flink = (struct _LIST_ENTRY *)v6;
      *(_QWORD *)(v6 + 8) = Flink;
      break;
    }
    Blink = *(struct _KTHREAD **)&Blink->Header.Lock;
  }
  if ( v5 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)&stru_140E2D510.SchedulerApc.SpareLong0);
  }
  else
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)&stru_140E2D510.SchedulerApc.SpareLong0, v5);
  }
  if ( Blink == (struct _KTHREAD *)&stru_140E2D510.SavedApcStateFill[24] )
  {
    KeBugCheckEx(0x1Au, 0x1011uLL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
  }
  ExFreePoolWithTag(v2, 0);
  return 0LL;
}
