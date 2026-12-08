/*
 * XREFs of CcCompleteAsyncWriteBehind
 * Callers:
 *     CcCompleteAsyncLazywriteWorker
 * Callees:
 *     CcFreeWorkQueueEntry
 *     CcWriteBehindPostProcess
 *     DbgPrintEx
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

char __fastcall CcCompleteAsyncWriteBehind(PSLIST_ENTRY ListEntry, char a2)
{
  _SLIST_ENTRY *Next; // rdi
  __int64 v3; // r14
  char v4; // si
  _SLIST_ENTRY *v5; // r15
  _SLIST_ENTRY *v7; // r12
  unsigned __int8 v8; // al
  unsigned __int8 v9; // bp
  PSLIST_ENTRY *v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // eax
  PSLIST_ENTRY *v13; // rax
  __int64 v14; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF

  Next = ListEntry[1].Next;
  v3 = *((_QWORD *)&ListEntry[9].Next + 1);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0;
  v5 = Next->Next;
  v7 = Next[7].Next;
  if ( a2 )
  {
    v8 = CcWriteBehindPostProcess((__int64)Next, 1);
    v9 = v8;
    if ( !v8 || *((_BYTE *)&Next[8].Next + 9) )
    {
      DbgPrintEx(
        0x7Fu,
        3u,
        "[%04x:%04x]CcCompleteAsyncWriteBehind: PostProc:%d, Retry:%d, PVCM:%p(vid:%2lx)\n",
        LODWORD(KeGetCurrentThread()[1].CycleTime),
        KeGetCurrentThread()[1].CurrentRunTime,
        v8,
        *((unsigned __int8 *)&Next[8].Next + 9),
        ListEntry[9].Next,
        *((_DWORD *)&ListEntry[9].Next[1].Next + 2));
      if ( !v9 )
      {
        if ( *((_BYTE *)&Next[8].Next + 9) )
        {
          LODWORD(ListEntry[8].Next) = 7;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v5[52], &LockHandle);
          v10 = (PSLIST_ENTRY *)(v3 + 312);
          v11 = *(_QWORD *)(v3 + 312);
          if ( *(_QWORD *)(v11 + 8) != v3 + 312 )
          {
            goto LABEL_12;
          }
          ListEntry->Next = (_SLIST_ENTRY *)v11;
          *((_QWORD *)&ListEntry->Next + 1) = v10;
          *(_QWORD *)(v11 + 8) = ListEntry;
          *v10 = ListEntry;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v4 = 1;
        }
      }
    }
  }
  if ( !v4 )
  {
    if ( *((_QWORD *)&v7->Next + 1) == 35422LL && (v12 = (unsigned int)Next[16].Next, v12 < 0xA) )
    {
      LODWORD(Next[16].Next) = v12 + 1;
      LODWORD(ListEntry[8].Next) = 7;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v5[52], &LockHandle);
      v13 = (PSLIST_ENTRY *)(v3 + 312);
      v14 = *(_QWORD *)(v3 + 312);
      if ( *(_QWORD *)(v14 + 8) != v3 + 312 )
      {
LABEL_12:
        __fastfail(3u);
      }
      ListEntry->Next = (_SLIST_ENTRY *)v14;
      *((_QWORD *)&ListEntry->Next + 1) = v13;
      *(_QWORD *)(v14 + 8) = ListEntry;
      *v13 = ListEntry;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      if ( Next )
      {
        ExFreePoolWithTag(Next, 'BWcC');
        ListEntry[1].Next = 0LL;
      }
      CcFreeWorkQueueEntry(ListEntry);
    }
  }
  return 1;
}
