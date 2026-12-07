/*
 * XREFs of PsSetProcessWin32Process
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     ObfReferenceObjectWithTag
 *     PspLockProcessExclusive
 *     PspUnlockProcessExclusive
 */

__int64 __fastcall PsSetProcessWin32Process(struct _LIST_ENTRY *Object, struct _LIST_ENTRY *a2, struct _LIST_ENTRY *a3)
{
  struct _KTHREAD *CurrentThread; // r14
  unsigned int v7; // esi
  _WORK_QUEUE_ITEM *Pool2; // rax
  _WORK_QUEUE_ITEM *v10; // rdi

  CurrentThread = KeGetCurrentThread();
  v7 = 0;
  PspLockProcessExclusive((__int64)Object, (__int64)CurrentThread);
  if ( a2 )
  {
    if ( (HIDWORD(Object[31].Flink) & 8) != 0 || Object[41].Blink )
    {
      v7 = -1073741558;
    }
    else
    {
      Object[41].Blink = a2;
      if ( (((__int64)Object[111].Flink | ((unsigned __int64)Object[111].Flink >> 30)) & 0x3FFFFFFF) != 0 )
      {
        Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'eDiT');
        v10 = Pool2;
        if ( Pool2 )
        {
          ObfReferenceObjectWithTag(Object, 'bJsP');
          v10[1].List.Flink = Object;
          v10->WorkerRoutine = (void (__fastcall *)(void *))PspTimerDelayWorkerRoutine;
          v10->Parameter = v10;
          v10->List.Flink = 0LL;
          ExQueueWorkItem(v10, NormalWorkQueue);
        }
      }
    }
  }
  else if ( Object[41].Blink == a3 )
  {
    Object[41].Blink = 0LL;
  }
  else
  {
    v7 = -1073741823;
  }
  PspUnlockProcessExclusive((__int64)Object, (__int64)CurrentThread);
  return v7;
}
