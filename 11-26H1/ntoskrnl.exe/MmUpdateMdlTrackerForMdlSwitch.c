/*
 * XREFs of MmUpdateMdlTrackerForMdlSwitch
 * Callers:
 *     VmProbeAndLockPages
 *     VmUnlockPages
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiReadProcessNumberOfLockedPages
 *     MiValidateMdlTracker
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

void __fastcall MmUpdateMdlTrackerForMdlSwitch(ULONG_PTR BugCheckParameter2, int a2)
{
  PEPROCESS v4; // rdi
  struct _LIST_ENTRY *Flink; // rsi
  LONG *p_Blink; // rcx
  KIRQL v7; // r12
  struct _LIST_ENTRY *Blink; // rbx
  _BOOL8 v9; // r8
  ULONG_PTR v10; // rax
  LIST_ENTRY *v11; // r15
  ULONG_PTR ProcessNumberOfLockedPages; // rax
  ULONG_PTR BugCheckParameter4; // r10
  struct _LIST_ENTRY *v14; // rcx
  struct _LIST_ENTRY *v15; // rdi
  int i; // eax
  __int64 v17; // r8
  struct _LIST_ENTRY *v18; // rax
  LONG *v19; // rcx
  ULONG_PTR v20; // rax
  ULONG_PTR v21; // r10
  __int64 v22; // [rsp+90h] [rbp+18h]

  if ( (MmTrackLockedPages & 1) == 0 )
  {
    return;
  }
  v4 = *(PEPROCESS *)(BugCheckParameter2 + 16);
  if ( !v4 )
  {
    v4 = PsInitialSystemProcess;
  }
  Flink = v4[2].Header.WaitListHead.Flink;
  if ( !Flink )
  {
    return;
  }
  p_Blink = (LONG *)&Flink[1].Blink;
  if ( KeGetCurrentIrql() == 2 )
  {
    v7 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(p_Blink);
  }
  else
  {
    v7 = ExAcquireSpinLockExclusive(p_Blink);
  }
  if ( a2 )
  {
    Blink = Flink->Flink;
    if ( !Flink->Flink )
    {
      goto LABEL_46;
    }
    do
    {
      if ( (struct _LIST_ENTRY *)BugCheckParameter2 < Blink[1].Blink )
      {
        Blink = Blink->Flink;
      }
      else
      {
        if ( (struct _LIST_ENTRY *)BugCheckParameter2 <= Blink[1].Blink )
        {
          break;
        }
        Blink = Blink->Blink;
      }
    }
    while ( Blink );
    if ( !Blink )
    {
LABEL_46:
      if ( HIDWORD(Flink[1].Blink) )
      {
        ProcessNumberOfLockedPages = MiReadProcessNumberOfLockedPages((__int64)v4);
        KeBugCheckEx(0x76u, 8uLL, BugCheckParameter2, ProcessNumberOfLockedPages, BugCheckParameter4);
      }
      goto LABEL_34;
    }
    MiValidateMdlTracker((ULONG_PTR)Blink, 1);
    Blink[1].Blink = (struct _LIST_ENTRY *)((unsigned __int64)Blink[1].Blink & ~0x8000000000000000uLL);
    RtlAvlRemoveNode(Flink, (__int64)Blink);
    v10 = *(_QWORD *)(BugCheckParameter2 + 48);
    v11 = (LIST_ENTRY *)&Flink->Blink;
  }
  else
  {
    Blink = Flink->Blink;
    if ( !Blink )
    {
      goto LABEL_47;
    }
    v14 = *(struct _LIST_ENTRY **)(BugCheckParameter2 + 48);
    do
    {
      if ( v14 < Blink[4].Flink )
      {
        Blink = Blink->Flink;
      }
      else
      {
        if ( v14 <= Blink[4].Flink )
        {
          break;
        }
        Blink = Blink->Blink;
      }
    }
    while ( Blink );
    if ( !Blink )
    {
LABEL_47:
      if ( HIDWORD(Flink[1].Blink) )
      {
        v20 = MiReadProcessNumberOfLockedPages((__int64)v4);
        KeBugCheckEx(0x76u, 9uLL, BugCheckParameter2, v20, v21);
      }
      goto LABEL_34;
    }
    Blink[1].Blink = (struct _LIST_ENTRY *)BugCheckParameter2;
    MiValidateMdlTracker((ULONG_PTR)Blink, 1);
    RtlAvlRemoveNode((struct _LIST_ENTRY *)&Flink->Blink, (__int64)Blink);
    v10 = BugCheckParameter2;
    v11 = Flink;
  }
  v15 = v11->Flink;
  LOBYTE(v9) = 0;
  v22 = v10;
  if ( !v11->Flink )
  {
    goto LABEL_33;
  }
  for ( i = guard_dispatch_icall_no_overrides(v10, v15, v9); i > 0; i = guard_dispatch_icall_no_overrides(v22, v18, v17) )
  {
    v18 = v15->Blink;
    if ( !v18 )
    {
      LOBYTE(v9) = 1;
      goto LABEL_33;
    }
LABEL_38:
    v15 = v18;
  }
  if ( i >= 0 )
  {
    KeBugCheckEx(0xD9u, 2uLL, (ULONG_PTR)v15, BugCheckParameter2, (ULONG_PTR)Flink[1].Flink);
  }
  v18 = v15->Flink;
  if ( v15->Flink )
  {
    goto LABEL_38;
  }
  LOBYTE(v9) = 0;
LABEL_33:
  RtlAvlInsertNodeEx(v11, (unsigned __int64)v15, v9, Blink);
LABEL_34:
  v19 = (LONG *)&Flink[1].Blink;
  if ( v7 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v19);
  }
  else
  {
    ExReleaseSpinLockExclusive(v19, v7);
  }
}
