/*
 * XREFs of ExpSaAllocatorOptimizeList
 * Callers:
 *     ExpSaAllocatorAllocate
 *     ExpSaAllocatorFree
 * Callees:
 *     ExpSaPageGroupDescriptorFree
 */

void __fastcall ExpSaAllocatorOptimizeList(struct _KTHREAD *a1)
{
  int ThreadLock; // edi
  LIST_ENTRY *p_WaitListHead; // rsi
  struct _LIST_ENTRY *Flink; // rcx
  void **p_SListFaultAddress; // rbp
  struct _LIST_ENTRY *v6; // r14
  struct _LIST_ENTRY *v7; // rax
  struct _LIST_ENTRY *v8; // rdx
  struct _LIST_ENTRY *QuantumTarget; // rax
  struct _LIST_ENTRY *v10; // rax
  struct _LIST_ENTRY *Blink; // rdx

  ThreadLock = a1->ThreadLock;
  if ( (ThreadLock & 2) != 0 )
  {
    p_WaitListHead = &a1->Header.WaitListHead;
    Flink = a1->Header.WaitListHead.Flink;
    if ( Flink != p_WaitListHead )
    {
      p_SListFaultAddress = &a1->SListFaultAddress;
      do
      {
        v6 = Flink->Flink;
        if ( HIDWORD(Flink[2].Flink) == 512 )
        {
          v10 = Flink->Flink;
          if ( Flink->Flink->Blink != Flink || (Blink = Flink->Blink, Blink->Flink != Flink) )
          {
LABEL_9:
            __fastfail(3u);
          }
          Blink->Flink = v10;
          v10->Blink = Blink;
          ExpSaPageGroupDescriptorFree(Flink);
        }
        else if ( !HIDWORD(Flink[2].Flink) )
        {
          LODWORD(Flink[2].Blink) = 1;
          v7 = Flink->Flink;
          if ( Flink->Flink->Blink != Flink )
          {
            goto LABEL_9;
          }
          v8 = Flink->Blink;
          if ( v8->Flink != Flink )
          {
            goto LABEL_9;
          }
          v8->Flink = v7;
          v7->Blink = v8;
          QuantumTarget = (struct _LIST_ENTRY *)a1->QuantumTarget;
          if ( (void **)QuantumTarget->Flink != p_SListFaultAddress )
          {
            goto LABEL_9;
          }
          Flink->Flink = (struct _LIST_ENTRY *)p_SListFaultAddress;
          Flink->Blink = QuantumTarget;
          QuantumTarget->Flink = Flink;
          a1->QuantumTarget = (unsigned __int64)Flink;
        }
        Flink = v6;
      }
      while ( v6 != p_WaitListHead );
    }
    LODWORD(a1->ThreadLock) = ThreadLock & 0xFFFFFFFD;
  }
}
