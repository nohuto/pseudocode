/*
 * XREFs of NtStartProfile
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeInitializeProfile
 *     KeQueryActiveProcessorCountEx
 *     KeReleaseMutex
 *     KeStartProfile
 *     KeWaitForSingleObject
 *     MmMapLockedPagesSpecifyCache
 *     MmProbeAndLockPagesEx
 *     MmSizeOfMdl
 *     MmUnlockPages
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtStartProfile(HANDLE ProfileHandle)
{
  KPROCESSOR_MODE PreviousMode; // di
  NTSTATUS result; // eax
  unsigned int *v3; // rbx
  NTSTATUS started; // edi
  SIZE_T v5; // rax
  char *Pool2; // rax
  void *v7; // rsi
  __int64 v8; // rdx
  struct _MDL *v9; // r14
  __int64 v10; // r9
  PVOID v11; // rax
  PVOID v12; // rbp
  PVOID Object; // [rsp+98h] [rbp+10h] BYREF

  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  result = ObReferenceObjectByHandle(ProfileHandle, 1u, ExProfileObjectType, PreviousMode, &Object, 0LL);
  if ( result >= 0 )
  {
    v3 = (unsigned int *)Object;
    KeWaitForSingleObject(&ExpProfileStateMutex, Executive, 0, 0, 0LL);
    if ( *((_QWORD *)v3 + 6) )
    {
      started = STATUS_PROFILING_NOT_STOPPED;
LABEL_16:
      KeReleaseMutex(&ExpProfileStateMutex, 0);
      goto LABEL_17;
    }
    if ( ExpCurrentProfileUsage == KeQueryActiveProcessorCountEx(0xFFFFu) << 13 )
    {
      started = STATUS_PROFILING_AT_LIMIT;
      goto LABEL_16;
    }
    v5 = MmSizeOfMdl(*((PVOID *)v3 + 3), v3[8]);
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v5 + 616, 'forP');
    v7 = Pool2;
    if ( !Pool2 )
    {
      started = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_16;
    }
    v8 = *((_QWORD *)v3 + 3);
    v9 = (struct _MDL *)(Pool2 + 616);
    v10 = v3[8];
    *((_QWORD *)v3 + 7) = Pool2 + 616;
    *((_QWORD *)v3 + 5) = Pool2;
    *((_QWORD *)Pool2 + 81) = v8 & 0xFFFFFFFFFFFFF000uLL;
    *((_QWORD *)Pool2 + 77) = 0LL;
    *((_DWORD *)Pool2 + 164) = v10;
    *((_WORD *)Pool2 + 313) = 0;
    *((_WORD *)Pool2 + 312) = 8 * (((unsigned __int64)(v8 & 0xFFF) + v10 + 4095) >> 12) + 48;
    *((_DWORD *)Pool2 + 165) = v8 & 0xFFF;
    started = MmProbeAndLockPagesEx((PMDL)(Pool2 + 616), (MM_PROBE_AND_LOCK_FLAGS)(PreviousMode & 1 | 2LL));
    if ( started >= 0 )
    {
      v11 = MmMapLockedPagesSpecifyCache(*((PMDL *)v3 + 7), 0, MmCached, 0LL, 0, 0x40000010u);
      v12 = v11;
      if ( !v11 )
      {
        KeReleaseMutex(&ExpProfileStateMutex, 0);
        MmUnlockPages(v9);
        ExFreePoolWithTag(v7, 0);
        started = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_17;
      }
      KeInitializeProfile(
        (__int64)v7,
        *(_QWORD *)v3,
        (__int64)v11,
        *((_QWORD *)v3 + 1),
        *((_QWORD *)v3 + 2),
        v3[9],
        v3[16],
        v3[17],
        (unsigned __int16 *)v3 + 36);
      started = KeStartProfile((ULONG_PTR)v7);
      if ( started >= 0 )
      {
        ++ExpCurrentProfileUsage;
        started = 0;
        *((_QWORD *)v3 + 6) = v12;
        goto LABEL_16;
      }
      KeReleaseMutex(&ExpProfileStateMutex, 0);
      MmUnlockPages(v9);
    }
    else
    {
      KeReleaseMutex(&ExpProfileStateMutex, 0);
    }
    ExFreePoolWithTag(v7, 0);
LABEL_17:
    ObfDereferenceObject(v3);
    return started;
  }
  return result;
}
