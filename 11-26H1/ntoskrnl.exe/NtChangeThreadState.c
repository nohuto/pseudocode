/*
 * XREFs of NtChangeThreadState
 * Callers:
 *     DifNtChangeThreadStateWrapper
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     Feature_SuspendThread2__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsMultiResumeThread
 *     PspProcessSuspendThreadParameters
 *     PspSuspendThread
 */

NTSTATUS NtChangeThreadState(
        HANDLE ThreadStateChangeHandle,
        HANDLE ThreadHandle,
        THREAD_STATE_CHANGE_TYPE StateChangeType,
        PVOID ExtendedInformation,
        SIZE_T ExtendedInformationLength,
        ULONG Reserved)
{
  char PreviousMode; // bp
  char v11; // di
  int v12; // eax
  char *v13; // rsi
  NTSTATUS v14; // ebx
  unsigned int v15; // edx
  int v16; // eax
  struct _KLOCK_ENTRIES *v17; // r9
  struct _KTHREAD *v18; // r13
  struct _KTHREAD *CurrentThread; // r12
  volatile signed __int64 *v20; // rdi
  AutoBoost *v21; // rax
  void *v22; // rdx
  AutoBoost *v23; // r15
  char v24; // r15
  unsigned __int64 v25; // rbx
  struct _KLOCK_ENTRIES *v26; // r9
  AutoBoost *v27; // rax
  void *v28; // rdx
  AutoBoost *v29; // r14
  int v31; // edx
  int v32; // eax
  PVOID v33; // [rsp+40h] [rbp-58h] BYREF
  PVOID Object; // [rsp+48h] [rbp-50h] BYREF
  _OWORD v35[4]; // [rsp+50h] [rbp-48h] BYREF

  Object = 0LL;
  v33 = 0LL;
  v35[0] = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( StateChangeType )
  {
    if ( StateChangeType != ThreadStateChangeResume )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    goto LABEL_3;
  }
  if ( !(unsigned int)Feature_SuspendThread2__private_IsEnabledDeviceUsageNoInline() )
  {
LABEL_3:
    if ( (_DWORD)ExtendedInformationLength )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( ExtendedInformation )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v11 = Reserved;
    if ( Reserved )
    {
      return STATUS_INVALID_PARAMETER;
    }
    goto LABEL_6;
  }
  v11 = Reserved;
  v14 = PspProcessSuspendThreadParameters(
          Reserved,
          (__int64)ExtendedInformation,
          ExtendedInformationLength,
          PreviousMode,
          (int *)v35);
  if ( v14 < 0 )
  {
    return v14;
  }
LABEL_6:
  v12 = ObpReferenceObjectByHandleWithTag(
          (ULONG_PTR)ThreadStateChangeHandle,
          1u,
          PspThreadStateChangeType,
          PreviousMode,
          'cTsP',
          &v33,
          0LL,
          0LL);
  v13 = (char *)v33;
  v14 = v12;
  if ( v12 >= 0 )
  {
    v15 = 0;
    if ( (unsigned int)StateChangeType <= ThreadStateChangeResume )
    {
      v15 = 2;
    }
    v16 = ObpReferenceObjectByHandleWithTag(
            (ULONG_PTR)ThreadHandle,
            v15,
            (__int64)PsThreadType,
            PreviousMode,
            'cTsP',
            &Object,
            0LL,
            0LL);
    v18 = (struct _KTHREAD *)Object;
    v14 = v16;
    if ( v16 < 0 )
    {
      goto LABEL_43;
    }
    if ( *(PVOID *)v13 != Object || (CurrentThread = KeGetCurrentThread(), Object == CurrentThread) && (v11 & 1) != 0 )
    {
      v14 = STATUS_INVALID_PARAMETER;
LABEL_43:
      if ( v18 )
      {
        ObfDereferenceObjectWithTag(v18, 'cTsP');
      }
      goto LABEL_45;
    }
    --CurrentThread->KernelApcDisable;
    v20 = (volatile signed __int64 *)(v13 + 8);
    v21 = (AutoBoost *)KeAbPreAcquire((__int64)(v13 + 8), 0LL, 0LL, v17);
    v23 = v21;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v13 + 2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v13 + 1, v21, (struct _KTHREAD *)(v13 + 8));
    }
    if ( v23 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v23, v22);
      }
      else
      {
        *((_BYTE *)v23 + 10) = 1;
      }
    }
    if ( StateChangeType )
    {
      if ( StateChangeType != ThreadStateChangeResume )
      {
        goto LABEL_19;
      }
      v32 = *((_DWORD *)v13 + 5);
      if ( v32 )
      {
        *((_DWORD *)v13 + 5) = v32 - 1;
LABEL_19:
        if ( (_InterlockedExchangeAdd64(v20, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)v13 + 1);
        }
        KeAbPostRelease((ULONG_PTR)(v13 + 8));
        if ( StateChangeType )
        {
          if ( StateChangeType == ThreadStateChangeResume )
          {
            v14 = PsMultiResumeThread((__int64)v18, 0LL, 1u);
          }
        }
        else
        {
          v24 = 1;
          v25 = ((unsigned __int64)v35 + 8) & -(__int64)((v35[0] & 2) != 0);
          if ( v18 != CurrentThread )
          {
            KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
            v24 = 0;
          }
          v14 = PspSuspendThread((__int64)v18, Reserved, v25, 0LL);
          if ( v18 != CurrentThread )
          {
            --CurrentThread->KernelApcDisable;
            v24 = 1;
          }
          v27 = (AutoBoost *)KeAbPreAcquire((__int64)(v13 + 8), 0LL, 0LL, v26);
          v29 = v27;
          if ( _interlockedbittestandset64((volatile signed __int32 *)v20, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v13 + 1, v27, (struct _KTHREAD *)(v13 + 8));
          }
          if ( v29 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v29, v28);
            }
            else
            {
              *((_BYTE *)v29 + 10) = 1;
            }
          }
          if ( v14 >= 0 )
          {
            ++*((_DWORD *)v13 + 5);
          }
          --*((_DWORD *)v13 + 4);
          if ( (_InterlockedExchangeAdd64(v20, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)v13 + 1);
          }
          KeAbPostRelease((ULONG_PTR)(v13 + 8));
          if ( !v24 )
          {
            goto LABEL_43;
          }
        }
        goto LABEL_42;
      }
      v14 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      v31 = *((_DWORD *)v13 + 4);
      if ( v31 + *((_DWORD *)v13 + 5) != 0x7FFFFFFF )
      {
        *((_DWORD *)v13 + 4) = v31 + 1;
        goto LABEL_19;
      }
      v14 = STATUS_SUSPEND_COUNT_EXCEEDED;
    }
    if ( (_InterlockedExchangeAdd64(v20, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v13 + 1);
    }
    KeAbPostRelease((ULONG_PTR)(v13 + 8));
LABEL_42:
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    goto LABEL_43;
  }
LABEL_45:
  if ( v13 )
  {
    ObfDereferenceObjectWithTag(v13, 'cTsP');
  }
  return v14;
}
