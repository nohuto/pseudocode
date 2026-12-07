/*
 * XREFs of PopBlackBoxUpdate
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlTestProtectedAccess
 */

__int64 __fastcall PopBlackBoxUpdate(__int64 a1, char a2)
{
  __int64 v4; // rax
  __int64 v5; // r14
  int v6; // r12d
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbx
  __int64 *v11; // rax
  unsigned __int64 v12; // r12
  size_t v13; // rbx
  unsigned int v14; // ebx
  unsigned __int64 v16; // rcx
  volatile void *v17; // rdx
  char *v18; // rcx
  __int64 *Pool2; // rax
  char v20; // [rsp+50h] [rbp+8h]

  v20 = 0;
  v4 = *(int *)(a1 + 24);
  if ( (unsigned int)v4 > 0x19 )
  {
    v14 = -1073741811;
    goto LABEL_16;
  }
  v5 = 104 * v4;
  if ( a2
    && (ProbeForRead(*(volatile void **)a1, *(_QWORD *)(a1 + 8), 1u),
        (*(_DWORD *)((_BYTE *)&PopBlackBoxEntries + v5 + 16) & 1) != 0)
    && !RtlTestProtectedAccess(
          (PS_PROTECTION)SBYTE2(KeGetCurrentThread()->Process[3].ActiveGroupsMask.Masks[1]),
          (PS_PROTECTION)97) )
  {
    v14 = -1073741790;
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 28);
    v20 = 1;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PopBlackBoxLock, 0LL);
    v10 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&PopBlackBoxLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&PopBlackBoxLock, v8, (struct _KTHREAD *)&PopBlackBoxLock);
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v10, v9);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    if ( (*(_DWORD *)((_BYTE *)&PopBlackBoxEntries + v5 + 16) & 2) != 0 )
    {
      v14 = -1073741790;
      goto LABEL_16;
    }
    v11 = *(__int64 **)(a1 + 8);
    if ( (v6 & 1) != 0 )
    {
      if ( !v11 )
      {
        goto LABEL_33;
      }
      v12 = *(_QWORD *)(a1 + 16);
      v16 = (unsigned __int64)v11 + v12;
      if ( (unsigned __int64)v11 + v12 < v12 )
      {
        v14 = -1073741675;
        goto LABEL_16;
      }
      if ( v16 > *(unsigned __int64 *)((char *)&PopBlackBoxEntries + v5 + 96) )
      {
LABEL_33:
        v14 = -1073741811;
        goto LABEL_16;
      }
      if ( v12 < 0x1000 )
      {
        if ( v16 <= 0x1000 )
        {
          v13 = *(_QWORD *)(a1 + 8);
        }
        else
        {
          v13 = 4096 - v12;
        }
      }
      else
      {
        v13 = 0LL;
      }
    }
    else
    {
      v12 = 0LL;
      v13 = 4096LL;
      if ( (unsigned __int64)v11 < 0x1000 )
      {
        v13 = *(_QWORD *)(a1 + 8);
      }
      *(__int64 (**)[2])((char *)&PopBlackBoxEntries + v5 + 96) = (__int64 (*)[2])v11;
      *(__int64 (**)[2])((char *)&PopBlackBoxEntries + v5 + 88) = (__int64 (*)[2])v13;
    }
    if ( *(__int64 (**)[2])((char *)&PopBlackBoxEntries + v5 + 80)
      || (Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, ' meM'),
          (*(__int64 (**)[2])((char *)&PopBlackBoxEntries + v5 + 80) = (__int64 (*)[2])Pool2) != 0LL) )
    {
      *(__int64 (**)[2])((char *)&PopBlackBoxEntries + v5 + 72) = (__int64 (*)[2])(*(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                                                 - SharedUserData.InterruptTimeBias);
      if ( v13 )
      {
        v17 = *(volatile void **)a1;
        v18 = *(char **)((char *)&PopBlackBoxEntries + v5 + 80) + v12;
        if ( a2 )
        {
          RtlCopyFromUser(v18, v17, v13);
        }
        else
        {
          RtlCopyVolatileMemory(v18, v17, v13);
        }
      }
      v14 = 0;
    }
    else
    {
      v14 = -1073741670;
    }
  }
LABEL_16:
  if ( v20 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopBlackBoxLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopBlackBoxLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopBlackBoxLock);
    KeLeaveCriticalRegion();
  }
  return v14;
}
