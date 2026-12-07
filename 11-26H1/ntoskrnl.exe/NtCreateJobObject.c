/*
 * XREFs of NtCreateJobObject
 * Callers:
 *     DifNtCreateJobObjectWrapper
 * Callees:
 *     EtwTraceJob
 *     ExCreateHandleEx
 *     ExInitializeFastResource
 *     ExUuidCreate
 *     KeDelayExecutionThread
 *     KeInitializeEvent
 *     memset_0
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     PoEnergyEstimationEnabled
 *     PspIoRateEntryInitialize
 *     PspLockJobListExclusive
 *     PspUnlockJobListExclusive
 *     PsReferenceSiloContext
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtCreateJobObject(PHANDLE JobHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  struct _KTHREAD *CurrentThread; // r13
  char PreviousMode; // r14
  char v7; // r12
  int inserted; // esi
  PRKEVENT v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  struct _KLOCK_ENTRIES *v12; // r9
  struct _LIST_ENTRY *v13; // rcx
  __int64 Handle; // rax
  PRKEVENT v15; // rcx
  int v17; // [rsp+20h] [rbp-88h]
  int v18; // [rsp+28h] [rbp-80h]
  int Blink; // [rsp+50h] [rbp-58h]
  PRKEVENT Event; // [rsp+60h] [rbp-48h] BYREF
  __int64 v21; // [rsp+68h] [rbp-40h] BYREF
  LARGE_INTEGER Interval; // [rsp+70h] [rbp-38h] BYREF

  Event = 0LL;
  v21 = 0LL;
  Blink = 0;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    RtlWriteULong64ToUser(JobHandle, 0LL);
  }
  else
  {
    *JobHandle = 0LL;
  }
  v7 = PoEnergyEstimationEnabled();
  v18 = v7 != 0 ? 2288 : 1848;
  inserted = ObCreateObjectEx(
               PreviousMode,
               PsJobType,
               (volatile void *)ObjectAttributes,
               PreviousMode,
               v17,
               v18,
               0,
               v18,
               &Event,
               0LL);
  v9 = Event;
  if ( inserted >= 0 )
  {
    memset_0(Event, 0, v7 != 0 ? 2288LL : 1848LL);
    v9[54].Header.WaitListHead.Blink = (struct _LIST_ENTRY *)v9;
    *(_QWORD *)&v9[2].Header.Lock = (char *)v9 + 40;
    v9[1].Header.WaitListHead.Blink = (struct _LIST_ENTRY *)&v9[1].Header.WaitListHead.Blink;
    *(_QWORD *)&v9[54].Header.Lock = (char *)v9 + 1288;
    v9[53].Header.WaitListHead.Blink = (struct _LIST_ENTRY *)&v9[53].Header.WaitListHead.Blink;
    v9[53].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)&v9[53];
    *(_QWORD *)&v9[53].Header.Lock = v9 + 53;
    v9[55].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)&v9[55];
    *(_QWORD *)&v9[55].Header.Lock = v9 + 55;
    KeInitializeEvent(v9, NotificationEvent, 0);
    v9[52].Header.WaitListHead.Blink = 0LL;
    *(_QWORD *)&v9[11].Header.Lock = 2097153LL;
    memset_0(&v9[11].Header.WaitListHead, 0, 0x100uLL);
    v9[30].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)2097153;
    memset_0(&v9[30].Header.WaitListHead.Blink, 0, 0x100uLL);
    v9[63].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)&v9[63];
    *(_QWORD *)&v9[63].Header.Lock = v9 + 63;
    v9[63].Header.WaitListHead.Blink = 0LL;
    if ( v7 )
    {
      *(_QWORD *)&v9[65].Header.Lock = v9 + 77;
    }
    v9[24].Header.LockNV = -1;
    v9[46].Header.LockNV = 16382;
    *(_QWORD *)&v9[73].Header.Lock = 1LL;
    v9[44].Header.SignalState = 10;
    v9[24].Header.SignalState = 5;
    ExInitializeFastResource((ULONG_PTR)&v9[2].Header.WaitListHead, 1uLL);
    PspLockJobListExclusive((__int64)CurrentThread, v10, v11, v12);
    v13 = (struct _LIST_ENTRY *)qword_140FD90B0;
    if ( *(__int64 **)qword_140FD90B0 != &PspJobList )
    {
      __fastfail(3u);
    }
    *(_QWORD *)&v9[1].Header.Lock = &PspJobList;
    v9[1].Header.WaitListHead.Flink = v13;
    v13->Flink = (struct _LIST_ENTRY *)&v9[1];
    qword_140FD90B0 = (__int64)&v9[1];
    PspUnlockJobListExclusive((__int64)CurrentThread);
    v9[45].Header.SignalState = 5;
    LODWORD(v9[45].Header.WaitListHead.Flink) = 5;
    HIDWORD(v9[45].Header.WaitListHead.Flink) = 8;
    LODWORD(v9[45].Header.WaitListHead.Blink) = 8;
    LODWORD(v9[64].Header.WaitListHead.Blink) |= 0x200000u;
    Blink = (int)v9[64].Header.WaitListHead.Blink;
    while ( 1 )
    {
      inserted = ExUuidCreate((UUID *)&v9[61].Header.WaitListHead);
      if ( inserted != -1073741267 )
      {
        break;
      }
      Interval.QuadPart = -10000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    if ( inserted == 1073872982 )
    {
      inserted = 0;
    }
    if ( inserted >= 0 )
    {
      Handle = ExCreateHandleEx((unsigned int *)PspUniqueJobIdTable, (__int64)v9, 0, 0, 0LL);
      if ( Handle )
      {
        v9[61].Header.SignalState = Handle;
      }
      else
      {
        inserted = -1073741670;
      }
    }
    PspIoRateEntryInitialize((__int64)&v9[68]);
    v9[70].Header.WaitListHead.Blink = 0LL;
    *(_QWORD *)&v9[71].Header.Lock = 0LL;
    v9[72].Header.WaitListHead.Blink = 0LL;
    v15 = v9;
    if ( inserted >= 0 )
    {
      PsReferenceSiloContext(v9);
      inserted = ObInsertObjectEx(v9, 0LL, DesiredAccess, 0, 0, 0LL, &v21);
      if ( inserted >= 0 )
      {
        if ( PreviousMode )
        {
          RtlWriteULong64ToUser(JobHandle, v21);
        }
        else
        {
          *JobHandle = (HANDLE)v21;
        }
        goto LABEL_22;
      }
      v15 = v9;
    }
    ObfDereferenceObject(v15);
    v9 = 0LL;
  }
LABEL_22:
  if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
  {
    EtwTraceJob((__int64)v9, Blink, inserted, 0x720u);
  }
  if ( v9 )
  {
    ObfDereferenceObject(v9);
  }
  return inserted;
}
