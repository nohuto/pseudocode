/*
 * XREFs of PopBootStatGet
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopBootStatAccessCheck
 *     ProbeForRead
 *     ProbeForWrite
 *     RtlBootStatusItemInfo
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlGetSetBootStatusData
 *     RtlLockBootStatusData
 *     RtlUnlockBootStatusData
 */

__int64 __fastcall PopBootStatGet(__int64 a1, __int64 a2)
{
  KPROCESSOR_MODE PreviousMode; // r14
  unsigned __int64 v4; // rcx
  SIZE_T v5; // rdi
  unsigned int *Pool2; // rbx
  int SetBootStatusData; // edi
  __int64 i; // rdi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // rdi
  __int64 j; // r12
  RTL_BSD_ITEM_TYPE v15; // r10d
  volatile void *v16; // rcx
  ULONG ReturnLength; // [rsp+30h] [rbp-68h] BYREF
  _DWORD v18[3]; // [rsp+34h] [rbp-64h] BYREF
  volatile void *Source; // [rsp+40h] [rbp-58h] BYREF
  HANDLE FileHandle; // [rsp+48h] [rbp-50h] BYREF
  unsigned int *v21; // [rsp+50h] [rbp-48h]
  char v23; // [rsp+B8h] [rbp+20h]

  ReturnLength = 0;
  v18[0] = 0;
  FileHandle = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v23 = 0;
    v21 = 0LL;
    v4 = *(unsigned int *)(a1 + 8);
    v5 = 24 * v4;
    if ( !is_mul_ok(v4, 0x18uLL) )
    {
      Pool2 = 0LL;
      SetBootStatusData = -1073741675;
      goto LABEL_5;
    }
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 24 * v4, ' meM');
    v21 = Pool2;
    if ( !Pool2 )
    {
      SetBootStatusData = -1073741670;
      goto LABEL_5;
    }
    ProbeForRead(*(volatile void **)(a1 + 16), v5, 8u);
    RtlCopyFromUser(Pool2, *(volatile void **)(a1 + 16), v5);
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v18[1] = i;
      if ( (unsigned int)i >= *(_DWORD *)(a1 + 8) )
      {
        break;
      }
      ProbeForWrite(*(volatile void **)&Pool2[6 * i + 2], Pool2[6 * i + 4], 1u);
    }
  }
  else
  {
    Pool2 = *(unsigned int **)(a1 + 16);
    v21 = Pool2;
  }
  v23 = 1;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v11 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PopBootStatLock, 0LL);
  v13 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&PopBootStatLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&PopBootStatLock, v11, (struct _KTHREAD *)&PopBootStatLock);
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
  SetBootStatusData = RtlLockBootStatusData(&FileHandle);
  if ( SetBootStatusData >= 0 )
  {
    if ( !PreviousMode
      || (SetBootStatusData = PopBootStatAccessCheck(FileHandle, PreviousMode, 1u), SetBootStatusData >= 0) )
    {
      for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 8); j = (unsigned int)(j + 1) )
      {
        SetBootStatusData = RtlBootStatusItemInfo(Pool2[6 * j], v18, &Source);
        if ( SetBootStatusData < 0 )
        {
          break;
        }
        Source = (char *)&PopBootStat + v18[0];
        SetBootStatusData = RtlGetSetBootStatusData(FileHandle, 1u, v15, (PVOID)Source, Pool2[6 * j + 4], &ReturnLength);
        if ( SetBootStatusData >= 0 && ReturnLength )
        {
          v16 = *(volatile void **)&Pool2[6 * j + 2];
          if ( PreviousMode )
          {
            RtlCopyToUser(v16, Source, ReturnLength);
          }
          else
          {
            RtlCopyVolatileMemory(v16, Source, ReturnLength);
          }
        }
        if ( a2 )
        {
          *(_DWORD *)(a2 + 4 * j) = ReturnLength;
        }
      }
    }
  }
LABEL_5:
  if ( FileHandle )
  {
    RtlUnlockBootStatusData(FileHandle);
  }
  if ( v23 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopBootStatLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopBootStatLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopBootStatLock);
    KeLeaveCriticalRegion();
  }
  if ( PreviousMode && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)SetBootStatusData;
}
