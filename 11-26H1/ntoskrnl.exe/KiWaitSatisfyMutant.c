/*
 * XREFs of KiWaitSatisfyMutant
 * Callers:
 *     ExReleaseFastMutexUnsafe
 *     FsRtlReleaseHeaderMutex
 *     IopReleaseFileObjectLock
 *     KeReleaseGuardedMutex
 *     KeReleaseMutantEx
 *     KeSetEventBoostPriorityEx
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiTryUnwaitThread
 *     KiWaitSatisfyAny
 * Callees:
 *     <none>
 */

int *__fastcall KiWaitSatisfyMutant(int *a1, struct _KTHREAD *a2, struct _KPRCB *a3)
{
  volatile unsigned __int8 DpcRoutineActive; // r9
  char v4; // al
  struct _LIST_ENTRY *Blink; // r8
  int *result; // rax
  int v7; // [rsp+0h] [rbp-28h]

  if ( *((_BYTE *)a1 + 49) )
  {
    --a2->KernelApcDisable;
  }
  if ( a3->CurrentThread == a2 )
  {
    DpcRoutineActive = a3->DpcRoutineActive;
  }
  else
  {
    DpcRoutineActive = 0;
  }
  v7 = *a1;
  BYTE2(v7) = DpcRoutineActive;
  *a1 = v7;
  v4 = *((_BYTE *)a1 + 48);
  *((_QWORD *)a1 + 5) = a2;
  if ( (v4 & 1) != 0 )
  {
    *((_BYTE *)a1 + 48) = v4 & 0xFE;
    a2->WaitStatus |= 0x80uLL;
  }
  if ( (a1[12] & 2) != 0 )
  {
    a2->AbWaitObject = a1;
  }
  else
  {
    a2->AbWaitObject = 0LL;
  }
  Blink = a2->MutantListHead.Blink;
  if ( Blink->Flink != &a2->MutantListHead )
  {
    __fastfail(3u);
  }
  result = a1 + 6;
  *((_QWORD *)a1 + 4) = Blink;
  *((_QWORD *)a1 + 3) = &a2->MutantListHead;
  Blink->Flink = (struct _LIST_ENTRY *)(a1 + 6);
  a2->MutantListHead.Blink = (struct _LIST_ENTRY *)(a1 + 6);
  return result;
}
