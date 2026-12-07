/*
 * XREFs of NtAllocateUuids
 * Callers:
 *     DifNtAllocateUuidsWrapper
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpAllocateUuids
 *     ExpUuidSaveSequenceNumberIf
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 *     ProbeForWrite
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtAllocateUuids(PULARGE_INTEGER Time, PULONG Range, PULONG Sequence, PCHAR Seed)
{
  char PreviousMode; // di
  int ULongFromUser; // eax
  int v9; // eax
  struct _KTHREAD *CurrentThread; // r13
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // r14
  NTSTATUS v14; // r14d
  char v15; // r14
  ULONG v17; // [rsp+24h] [rbp-44h] BYREF
  ULONG v18[4]; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int64 v19[6]; // [rsp+38h] [rbp-30h] BYREF

  v19[0] = 0LL;
  v17 = 0;
  v18[0] = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ProbeForWrite(Time, 8uLL, 4u);
    if ( ((unsigned __int8)Range & 3) != 0
      || (ULongFromUser = RtlReadULongFromUser(Range),
          RtlWriteULongToUser(Range, ULongFromUser),
          ((unsigned __int8)Sequence & 3) != 0) )
    {
      ExRaiseDatatypeMisalignment();
    }
    v9 = RtlReadULongFromUser(Sequence);
    RtlWriteULongToUser(Sequence, v9);
    ProbeForWrite(Seed, 6uLL, 1u);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v11 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpUuidLock, 0LL, 0LL, (struct _KLOCK_ENTRIES *)Seed);
  v13 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpUuidLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&ExpUuidLock, v11, (struct _KTHREAD *)&ExpUuidLock);
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v12);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  v14 = ExpAllocateUuids((__int64)v19, &v17, v18);
  if ( v14 < 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpUuidLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ExpUuidLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpUuidLock);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    return v14;
  }
  else
  {
    ExpUuidSaveSequenceNumberIf();
    v15 = HIBYTE(NlsMbOemCodePageTag);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpUuidLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ExpUuidLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpUuidLock);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(Time, v19[0]);
    }
    else
    {
      *Time = (ULARGE_INTEGER)v19[0];
    }
    if ( PreviousMode )
    {
      RtlWriteULongToUser(Range, v17);
    }
    else
    {
      *Range = v17;
    }
    if ( PreviousMode )
    {
      RtlWriteULongToUser(Sequence, v18[0]);
    }
    else
    {
      *Sequence = v18[0];
    }
    if ( PreviousMode )
    {
      RtlCopyToUser(Seed, (char *)&qword_140FD724C + 2, 6uLL);
    }
    else
    {
      RtlCopyVolatileMemory(Seed, (char *)&qword_140FD724C + 2, 6uLL);
    }
    return v15 == 0 ? 0x40020056 : 0;
  }
}
