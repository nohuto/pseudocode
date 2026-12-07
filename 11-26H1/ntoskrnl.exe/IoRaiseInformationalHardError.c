/*
 * XREFs of IoRaiseInformationalHardError
 * Callers:
 *     DifIoRaiseInformationalHardErrorWrapper
 *     FsRtlLogCcFlushError
 *     MiCauseOverCommitPopup
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeInsertQueueApc
 *     KeReleaseSemaphore
 *     KeReleaseSpinLock
 *     memcmp
 *     memmove
 */

BOOLEAN __stdcall IoRaiseInformationalHardError(NTSTATUS ErrorStatus, PUNICODE_STRING String, PKTHREAD Thread)
{
  _QWORD *Pool2; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  PVOID v11; // rax
  void *v12; // rcx
  KIRQL v13; // si
  const void *v14; // rcx
  __int64 i; // rdi
  const void *v16; // rcx

  if ( !IopInitSystemCompletedEnoughForReInitRoutines )
  {
    return 0;
  }
  if ( Thread )
  {
    if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 0x10) != 0 )
    {
      return 0;
    }
  }
  else if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x10) != 0 )
  {
    return 0;
  }
  if ( ErrorStatus == STATUS_SERVICE_NOTIFICATION
    || ErrorStatus == STATUS_VDM_HARD_ERROR
    || ErrorStatus == STATUS_UNHANDLED_EXCEPTION
    || !Thread && stru_140F86718.Header.SignalState >= 25 )
  {
    return 0;
  }
  if ( dword_140F8673C > 25 )
  {
    return 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'rEoI');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
  *((_DWORD *)Pool2 + 4) = ErrorStatus;
  if ( String && String->Length )
  {
    v11 = ExAllocatePool2(POOL_FLAG_NON_PAGED, String->Length, 'rEoI');
    if ( !v11 )
    {
LABEL_37:
      ExFreePoolWithTag(v8, 0);
      return 0;
    }
    *((_WORD *)v8 + 12) = String->Length;
    *((_WORD *)v8 + 13) = String->Length;
    v8[4] = v11;
    memmove(v11, String->Buffer, String->Length);
  }
  if ( !Thread )
  {
    v13 = KeAcquireSpinLockRaiseToDpc(&qword_140F86710);
    if ( stru_140F86718.Header.SignalState < 25
      && (!IopCurrentHardError
       || *((_DWORD *)v8 + 4) != *(_DWORD *)(IopCurrentHardError + 16)
       || ((v14 = (const void *)v8[4]) != 0LL || *(_QWORD *)(IopCurrentHardError + 32))
       && (*((_WORD *)v8 + 12) != *(_WORD *)(IopCurrentHardError + 24)
        || memcmp(v14, *(const void **)(IopCurrentHardError + 32), *((unsigned __int16 *)v8 + 12)))) )
    {
      for ( i = qword_140F86700; (__int64 *)i != &qword_140F86700; i = *(_QWORD *)i )
      {
        if ( *((_DWORD *)v8 + 4) == *(_DWORD *)(i + 16) )
        {
          v16 = (const void *)v8[4];
          if ( !v16 && !*(_QWORD *)(i + 32) )
          {
            goto LABEL_36;
          }
          if ( *((_WORD *)v8 + 12) == *(_WORD *)(i + 24)
            && !memcmp(v16, *(const void **)(i + 32), *((unsigned __int16 *)v8 + 12)) )
          {
            goto LABEL_36;
          }
        }
      }
      v10 = (_QWORD *)qword_140F86708;
      if ( *(__int64 **)qword_140F86708 != &qword_140F86700 )
      {
        __fastfail(3u);
      }
      *v8 = &qword_140F86700;
      v8[1] = v10;
      *v10 = v8;
      qword_140F86708 = (__int64)v8;
      KeReleaseSemaphore(&stru_140F86718, 0, 1, 0);
      if ( !byte_140F86738 )
      {
        byte_140F86738 = 1;
        ExQueueWorkItem(&IopHardError, DelayedWorkQueue);
      }
      KeReleaseSpinLock(&qword_140F86710, v13);
      return 1;
    }
LABEL_36:
    KeReleaseSpinLock(&qword_140F86710, v13);
    goto LABEL_25;
  }
  v9 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'CPAK');
  if ( !v9 )
  {
LABEL_25:
    v12 = (void *)v8[4];
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
    goto LABEL_37;
  }
  _InterlockedIncrement(&dword_140F8673C);
  *(_WORD *)v9 = 18;
  v9[4] = PspUserApcKernelRoutine;
  *((_BYTE *)v9 + 2) = 88;
  v9[6] = IopRaiseInformationalHardError;
  *((_WORD *)v9 + 40) = 0;
  v9[1] = Thread;
  v9[5] = 0LL;
  v9[7] = v8;
  *((_BYTE *)v9 + 82) = 0;
  KeInsertQueueApc((__int64)v9, 0LL, 0LL, 0);
  return 1;
}
