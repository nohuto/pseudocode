/*
 * XREFs of IopLoadDriverImage
 * Callers:
 *     NtLoadDriver
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     IopLoadUnloadDriver
 *     KeWaitForSingleObject
 *     memset_0
 *     ProbeForRead
 *     PsIsCurrentThreadInServerSilo
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall IopLoadDriverImage(unsigned int *a1)
{
  PVOID Pool2; // rdi
  struct _KTHREAD *CurrentThread; // rsi
  KPROCESSOR_MODE PreviousMode; // dl
  int ULongFromUser; // eax
  unsigned __int16 v7; // di
  volatile void *ULong64FromUser; // rax
  struct _KTHREAD *v9; // rax
  struct _LIST_ENTRY *Blink; // rbx
  volatile void *Source[2]; // [rsp+40h] [rbp-98h] BYREF
  __int128 v12; // [rsp+50h] [rbp-88h]
  _WORK_QUEUE_ITEM WorkItem; // [rsp+60h] [rbp-78h] BYREF
  __int16 Object; // [rsp+80h] [rbp-58h] BYREF
  char v15; // [rsp+82h] [rbp-56h]
  int v16; // [rsp+84h] [rbp-54h]
  _QWORD v17[4]; // [rsp+88h] [rbp-50h] BYREF
  unsigned int v18; // [rsp+A8h] [rbp-30h]

  *(_OWORD *)Source = 0LL;
  memset_0(&WorkItem, 0, 0x50uLL);
  if ( !a1 )
  {
    return 3221225485LL;
  }
  Pool2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    if ( !SeSinglePrivilegeCheck(SeLoadDriverPrivilege, PreviousMode) )
    {
      return 3221225569LL;
    }
    if ( PsIsCurrentThreadInServerSilo() )
    {
      return 0LL;
    }
    DWORD1(v12) = 0;
    ULongFromUser = RtlReadULongFromUser(a1);
    v7 = ULongFromUser;
    LODWORD(v12) = ULongFromUser;
    ULong64FromUser = (volatile void *)RtlReadULong64FromUser((__int64)(a1 + 2));
    *((_QWORD *)&v12 + 1) = ULong64FromUser;
    *(_OWORD *)Source = v12;
    if ( !v7 )
    {
      return 3221225485LL;
    }
    ProbeForRead(ULong64FromUser, v7, 2u);
    Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, LOWORD(Source[0]), '2NoI');
    RtlCopyFromUser(Pool2, Source[1], LOWORD(Source[0]));
    Source[1] = Pool2;
  }
  else
  {
    *(_OWORD *)Source = *(_OWORD *)a1;
  }
  Object = 0;
  v15 = 6;
  v16 = 0;
  v17[1] = v17;
  v17[0] = v17;
  v17[2] = 0LL;
  v17[3] = Source;
  if ( CurrentThread->ApcState.Process == PsInitialSystemProcess )
  {
    v9 = KeGetCurrentThread();
    Blink = v9[1].WaitBlock[3].WaitListEntry.Blink;
    v9[1].WaitBlock[3].WaitListEntry.Blink = 0LL;
    IopLoadUnloadDriver((__int64)&WorkItem);
    KeGetCurrentThread()[1].WaitBlock[3].WaitListEntry.Blink = Blink;
  }
  else
  {
    WorkItem.WorkerRoutine = (void (__fastcall *)(void *))IopLoadUnloadDriver;
    WorkItem.Parameter = &WorkItem;
    WorkItem.List.Flink = 0LL;
    ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
    KeWaitForSingleObject(&Object, UserRequest, 0, 0, 0LL);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v18;
}
