/*
 * XREFs of NtChangeProcessState
 * Callers:
 *     DifNtChangeProcessStateWrapper
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsFreezeProcess
 *     PsThawMultiProcess
 */

NTSTATUS NtChangeProcessState(
        HANDLE ProcessStateChangeHandle,
        HANDLE ProcessHandle,
        PROCESS_STATE_CHANGE_TYPE StateChangeType,
        PVOID ExtendedInformation,
        SIZE_T ExtendedInformationLength,
        ULONG Reserved)
{
  NTSTATUS v8; // ebx
  char PreviousMode; // bp
  int v10; // eax
  unsigned __int64 *v11; // rdi
  unsigned int v12; // edx
  int v13; // eax
  struct _KLOCK_ENTRIES *v14; // r9
  _DWORD *v15; // r14
  struct _KTHREAD *CurrentThread; // r12
  AutoBoost *v17; // rax
  void *v18; // rdx
  AutoBoost *v19; // rbx
  PVOID v21; // [rsp+40h] [rbp-48h] BYREF
  PVOID Object[8]; // [rsp+48h] [rbp-40h] BYREF

  Object[0] = 0LL;
  v21 = 0LL;
  if ( (unsigned int)StateChangeType >= ProcessStateChangeMax )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( (_DWORD)ExtendedInformationLength )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( ExtendedInformation || Reserved )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v10 = ObpReferenceObjectByHandleWithTag(
          (ULONG_PTR)ProcessStateChangeHandle,
          1u,
          PspProcessStateChangeType,
          PreviousMode,
          'cPsP',
          &v21,
          0LL,
          0LL);
  v11 = (unsigned __int64 *)v21;
  v8 = v10;
  if ( v10 >= 0 )
  {
    v12 = 0;
    if ( (unsigned int)StateChangeType <= ProcessStateChangeResume )
    {
      v12 = 2048;
    }
    v13 = ObpReferenceObjectByHandleWithTag(
            (ULONG_PTR)ProcessHandle,
            v12,
            (__int64)PsProcessType,
            PreviousMode,
            'cPsP',
            Object,
            0LL,
            0LL);
    v15 = Object[0];
    v8 = v13;
    if ( v13 < 0 )
    {
      goto LABEL_34;
    }
    if ( (PVOID)*v11 != Object[0] )
    {
      v8 = STATUS_INVALID_PARAMETER;
LABEL_34:
      if ( v15 )
      {
        ObfDereferenceObjectWithTag(v15, 'cPsP');
      }
      goto LABEL_36;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v17 = (AutoBoost *)KeAbPreAcquire((__int64)(v11 + 1), 0LL, 0LL, v14);
    v19 = v17;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v11 + 2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v11 + 1, v17, (struct _KTHREAD *)(v11 + 1));
    }
    if ( v19 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v19, v18);
      }
      else
      {
        *((_BYTE *)v19 + 10) = 1;
      }
    }
    if ( StateChangeType )
    {
      if ( StateChangeType == ProcessStateChangeResume )
      {
        if ( !*((_DWORD *)v11 + 4) )
        {
          v8 = STATUS_INVALID_PARAMETER;
LABEL_31:
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v11 + 1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)v11 + 1);
          }
          KeAbPostRelease((ULONG_PTR)(v11 + 1));
          KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
          goto LABEL_34;
        }
        PsThawMultiProcess(v15, 0, 1u);
        --*((_DWORD *)v11 + 4);
      }
    }
    else
    {
      if ( *((_DWORD *)v11 + 4) == -1 )
      {
        v8 = STATUS_SUSPEND_COUNT_EXCEEDED;
        goto LABEL_31;
      }
      if ( !PsFreezeProcess(v15, 0) )
      {
        v8 = STATUS_PROCESS_IS_TERMINATING;
        goto LABEL_31;
      }
      ++*((_DWORD *)v11 + 4);
    }
    v8 = 0;
    goto LABEL_31;
  }
LABEL_36:
  if ( v11 )
  {
    ObfDereferenceObjectWithTag(v11, 'cPsP');
  }
  return v8;
}
