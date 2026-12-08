/*
 * XREFs of PspGetNextJobProcess
 * Callers:
 *     PspAssignProcessToJob
 *     PspExecuteJobFreezeThawCallback
 *     PspSetCpuRateControlJobPostCallback
 *     PspTerminateProcessesJobCallback
 *     PspTerminateSiloSubsystemProcesses
 *     PspWaitOnAllProcessesJobCallback
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PspLockJobExclusive
 *     PspUnlockJobExclusive
 */

_QWORD *__fastcall PspGetNextJobProcess(PESILO a1, __int64 a2, _QWORD *a3, void *a4)
{
  _LIST_ENTRY *p_IteratorListHead; // rax
  struct _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *p_ProcessListHead; // rbp
  _LIST_ENTRY *v11; // rsi
  struct _LIST_ENTRY **p_Blink; // r14
  _QWORD *v14; // rax
  _QWORD **v15; // rcx

  PspLockJobExclusive((__int64)a1, (struct _KTHREAD *)a2);
  if ( a4 )
  {
    p_ProcessListHead = &a1->ProcessListHead;
  }
  else
  {
    p_IteratorListHead = &a1->IteratorListHead;
    Flink = a1->IteratorListHead.Flink;
    if ( Flink->Blink != &a1->IteratorListHead )
    {
      goto LABEL_3;
    }
    *a3 = Flink;
    p_ProcessListHead = &a1->ProcessListHead;
    a3[1] = p_IteratorListHead;
    Flink->Blink = (struct _LIST_ENTRY *)a3;
    p_IteratorListHead->Flink = (struct _LIST_ENTRY *)a3;
    a3[2] = &a1->ProcessListHead;
  }
  v11 = (_LIST_ENTRY *)a3[2];
  while ( 1 )
  {
    v11 = v11->Flink;
    if ( v11 == p_ProcessListHead )
    {
      break;
    }
    p_Blink = &v11[-54].Blink;
    if ( ObReferenceObjectSafeWithTag(&v11[-54].Blink, 'bJsP') )
    {
      goto LABEL_8;
    }
  }
  v14 = (_QWORD *)*a3;
  if ( *(_QWORD **)(*a3 + 8LL) != a3 || (v15 = (_QWORD **)a3[1], *v15 != a3) )
  {
LABEL_3:
    __fastfail(3u);
  }
  *v15 = v14;
  p_Blink = 0LL;
  v14[1] = v15;
LABEL_8:
  a3[2] = v11;
  PspUnlockJobExclusive((__int64)a1, (struct _KTHREAD *)a2);
  if ( a4 )
  {
    ObfDereferenceObjectWithTag(a4, 'bJsP');
  }
  return p_Blink;
}
