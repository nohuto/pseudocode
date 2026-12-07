/*
 * XREFs of TppPoolpReferenceGlobalPool
 * Callers:
 *     RtlpTpIoAlloc
 *     RtlQueueWorkItem
 *     TppCleanupGroupMemberInitialize
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     TpAllocPoolInternal
 *     TppRaiseInvalidParameter
 *     TpReleasePool
 *     TpSetPoolMaxThreads
 *     TpSetPoolMaxThreadsSoftLimit
 *     TpSetPoolMinThreads
 *     TpSetPoolStackInformation
 */

__int64 __fastcall TppPoolpReferenceGlobalPool(
        volatile signed __int32 **a1,
        _RTL_SRWLOCK *a2,
        volatile signed __int32 **a3)
{
  char v6; // si
  int v8; // r15d
  PTP_POOL v9; // rsi
  ULONG v10; // edx
  unsigned int ActiveProcessorCount; // edx
  unsigned int SelectedCpuSetCount; // edx
  unsigned int v13; // edx
  PTP_POOL Pool; // [rsp+60h] [rbp+18h] BYREF

  if ( !a3 || !a1 || !a2 || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
    return 3221225485LL;
  }
  if ( *a1 )
  {
    v6 = 0;
    RtlAcquireSRWLockShared(a2);
    if ( *a1 )
    {
      _InterlockedIncrement(*a1);
      *a3 = *a1;
      v6 = 1;
    }
    RtlReleaseSRWLockShared(a2);
    if ( v6 )
    {
      return 0LL;
    }
  }
  Pool = 0LL;
  if ( NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
    return (unsigned int)-1073741811;
  }
  v8 = TpAllocPoolInternal(&Pool, 0);
  if ( v8 < 0 )
  {
    return (unsigned int)v8;
  }
  RtlAcquireSRWLockExclusive(a2);
  v9 = Pool;
  if ( *a1 )
  {
    _InterlockedIncrement(*a1);
  }
  else
  {
    if ( a1 == (volatile signed __int32 **)&TppPoolpGlobalPool )
    {
      if ( TppPoolpGlobalPoolMaxThreads )
      {
        TpSetPoolMaxThreads(Pool, TppPoolpGlobalPoolMaxThreads);
      }
      else
      {
        v10 = TppPoolpGlobalPoolMaxThreadsOverride;
        if ( !TppPoolpGlobalPoolMaxThreadsOverride )
        {
          if ( !Pool || (ActiveProcessorCount = Pool->SelectedCpuSetCount) == 0 )
          {
            ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
          }
          v10 = 8 * ActiveProcessorCount;
          if ( v10 < 0x300 )
          {
            v10 = 768;
          }
        }
        TpSetPoolMaxThreads(Pool, v10);
        if ( TppPoolpGlobalPoolMaxThreadsOverride )
        {
          v13 = 0;
        }
        else
        {
          if ( !v9 || (SelectedCpuSetCount = v9->SelectedCpuSetCount) == 0 )
          {
            SelectedCpuSetCount = SharedUserData.ActiveProcessorCount;
          }
          v13 = 4 * SelectedCpuSetCount;
          if ( v13 < 0x180 )
          {
            v13 = 384;
          }
        }
        TpSetPoolMaxThreadsSoftLimit((__int64)v9, v13);
      }
      if ( TppPoolpGlobalPoolStackSize )
      {
        v8 = TpSetPoolStackInformation(v9, TppPoolpGlobalPoolStackSize);
        if ( v8 < 0 )
        {
          goto LABEL_38;
        }
      }
    }
    else if ( a1 == (volatile signed __int32 **)&TppPoolpSerializedPool )
    {
      TpSetPoolMaxThreads(Pool, 1u);
      v8 = TpSetPoolMinThreads(v9, 1u);
      if ( v8 < 0 )
      {
        goto LABEL_38;
      }
    }
    *a1 = &v9->Refcount.Refcount;
    v9 = 0LL;
    Pool = 0LL;
  }
LABEL_38:
  RtlReleaseSRWLockExclusive(a2);
  if ( v9 )
  {
    TpReleasePool(v9);
  }
  if ( v8 >= 0 )
  {
    *a3 = *a1;
  }
  return (unsigned int)v8;
}
