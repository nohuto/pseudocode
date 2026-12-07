/*
 * XREFs of MiReAcquireOutSwappedProcessCommit
 * Callers:
 *     MmInSwapProcess
 * Callees:
 *     _tlgKeywordOn
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     KeForceAttachProcess
 *     KeForceDetachProcess
 *     KeFreezeProcess
 *     KeSetEvent
 *     MiBeginProcessClean
 *     MiChargeCommit
 *     MiLockWorkingSetExclusive
 *     MiLogOutswappedProcessCommitReacquire
 *     MiUnlockWorkingSetExclusive
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall MiReAcquireOutSwappedProcessCommit(char *Object)
{
  char *v2; // r13
  unsigned __int64 *v3; // rax
  _WORK_QUEUE_ITEM **v4; // r14
  unsigned int v5; // ebx
  unsigned __int64 v6; // r15
  unsigned __int64 *v7; // r12
  int v8; // esi
  int v9; // r13d
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // r8d
  KIRQL v13; // al
  _WORK_QUEUE_ITEM *v14; // rax
  KIRQL v15; // cl
  _WORK_QUEUE_ITEM *v16; // rdi
  _KEVENT *Blink; // rcx
  struct _KTHREAD *CurrentThread; // [rsp+60h] [rbp+8h]

  KeForceAttachProcess((_KPROCESS *)Object, 0LL, 0);
  v2 = Object + 1024;
  if ( (*((_DWORD *)Object + 302) & 0xF) == 1 )
  {
    v3 = (unsigned __int64 *)&unk_140E37BC8;
    v4 = (_WORK_QUEUE_ITEM **)&unk_140E37BE0;
  }
  else
  {
    v3 = (unsigned __int64 *)(Object + 1224);
    v4 = (_WORK_QUEUE_ITEM **)(Object + 1248);
  }
  v5 = 0;
  v6 = *v3;
  v7 = v3;
  CurrentThread = KeGetCurrentThread();
  if ( dword_140FC0260 == 1 )
  {
    v8 = 1;
LABEL_10:
    if ( *(_QWORD *)&qword_140E369A0 && **(_DWORD **)&qword_140E369A0 && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 4LL) )
    {
      MiLogOutswappedProcessCommitReacquire(v10, (__int64)Object, v6, 0, 0);
    }
    goto LABEL_19;
  }
  if ( (*((_DWORD *)Object + 125) & 8) != 0 )
  {
    v9 = 1;
    v8 = 0;
  }
  else
  {
    v9 = 0;
    v8 = MiChargeCommit(*((ULONG_PTR **)qword_140E2EF88 + *((unsigned __int16 *)Object + 599)), v6, 1);
    if ( v8 )
    {
      v2 = Object + 1024;
      goto LABEL_10;
    }
  }
  if ( *(_QWORD *)&qword_140E369A0 && **(_DWORD **)&qword_140E369A0 && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 4LL) )
  {
    MiLogOutswappedProcessCommitReacquire(v11, (__int64)Object, v6, v12, v9);
  }
  _InterlockedOr((volatile signed __int32 *)Object + 383, 0x100u);
  v2 = Object + 1024;
  v13 = MiLockWorkingSetExclusive((__int64)(Object + 1024));
  Object[1211] = HIBYTE(*((_DWORD *)Object + 302)) | 0x30;
  MiUnlockWorkingSetExclusive((__int64)(Object + 1024), v13);
  MiBeginProcessClean((__int64)CurrentThread, (__int64)Object);
  KeFreezeProcess((__int64)Object, 0);
  ObfReferenceObjectWithTag(Object, 'rPmM');
  v14 = *v4;
  v14->WorkerRoutine = (void (__fastcall *)(void *))MiReAcquireCommitFailWorker;
  v14->Parameter = Object;
  v14->List.Flink = 0LL;
LABEL_19:
  v15 = MiLockWorkingSetExclusive((__int64)v2);
  if ( (HIBYTE(*((_DWORD *)Object + 302)) & 0x30) == 0x20 )
  {
    Object[1211] = HIBYTE(*((_DWORD *)Object + 302)) & 0xCF | 0x10;
  }
  v16 = *v4;
  if ( v8 )
  {
    *v7 = 0LL;
    *v4 = 0LL;
  }
  MiUnlockWorkingSetExclusive((__int64)v2, v15);
  KeForceDetachProcess(0LL, 0);
  Blink = (_KEVENT *)v16[1].List.Blink;
  if ( Blink )
  {
    KeSetEvent(Blink, 0, 0);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v16, 0);
  }
  else
  {
    ExQueueWorkItem(v16, CriticalWorkQueue);
    return (unsigned int)-1073741523;
  }
  return v5;
}
