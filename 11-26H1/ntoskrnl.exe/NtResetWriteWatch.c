/*
 * XREFs of NtResetWriteWatch
 * Callers:
 *     DifNtResetWriteWatchWrapper
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiGetVadMandatoryPageSize
 *     MiMoveDirtyBitsToPfns
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags
 *     MiUnlockAndDereferenceVad
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 */

NTSTATUS NtResetWriteWatch(HANDLE ProcessHandle, PVOID BaseAddress, SIZE_T RegionSize)
{
  struct _KTHREAD *CurrentThread; // r9
  _KPROCESS *Process; // rbp
  void *v8; // rdi
  int v9; // r15d
  ULONG_PTR v10; // rax
  ULONG_PTR v11; // rbp
  unsigned int VadFlags; // eax
  NTSTATUS v13; // ebx
  unsigned __int64 VadMandatoryPageSize; // rax
  unsigned __int64 v15; // r10
  NTSTATUS result; // eax
  __int64 v17; // rax
  ULONG_PTR BugCheckParameter1; // [rsp+40h] [rbp-68h] BYREF
  _OWORD v19[3]; // [rsp+48h] [rbp-60h] BYREF

  BugCheckParameter1 = 0LL;
  memset(v19, 0, sizeof(v19));
  if ( (unsigned __int64)BaseAddress > 0x7FFFFFFEFFFFLL )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( 0x7FFFFFFF0000LL - (__int64)BaseAddress < RegionSize || !RegionSize )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  if ( ProcessHandle == (HANDLE)-1LL )
  {
    v8 = CurrentThread->ApcState.Process;
LABEL_6:
    v9 = 0;
    goto LABEL_7;
  }
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)ProcessHandle,
             8u,
             (__int64)PsProcessType,
             CurrentThread->PreviousMode,
             'wWmM',
             &BugCheckParameter1,
             0LL,
             0LL);
  if ( result < 0 )
  {
    return result;
  }
  v8 = (void *)BugCheckParameter1;
  if ( Process == (_KPROCESS *)BugCheckParameter1 )
  {
    goto LABEL_6;
  }
  KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v19);
  v9 = 1;
LABEL_7:
  v10 = MiObtainReferencedVadEx((unsigned __int64)BaseAddress, 0, (int *)&BugCheckParameter1);
  v11 = v10;
  if ( !v10 )
  {
    v13 = STATUS_INVALID_PARAMETER_1;
    goto LABEL_14;
  }
  VadFlags = MiReadVadFlags(v10);
  if ( (VadFlags & 0x180000) == 0x180000
    && (unsigned __int64)BaseAddress + RegionSize - 1 <= (((*(unsigned int *)(v11 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 33) << 32)) << 12) | 0xFFF) )
  {
    VadMandatoryPageSize = MiGetVadMandatoryPageSize(VadFlags);
    if ( VadMandatoryPageSize <= 1 )
    {
LABEL_12:
      MiMoveDirtyBitsToPfns((unsigned __int64)BaseAddress, v15, v11, 1);
      v13 = 0;
      goto LABEL_13;
    }
    v17 = (VadMandatoryPageSize << 12) - 1;
    if ( (v17 & (unsigned __int64)BaseAddress) == 0 )
    {
      if ( (v17 & RegionSize) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER_3;
        goto LABEL_13;
      }
      goto LABEL_12;
    }
  }
  v13 = STATUS_INVALID_PARAMETER_1;
LABEL_13:
  MiUnlockAndDereferenceVad(v11);
LABEL_14:
  if ( v9 )
  {
    KiUnstackDetachProcess((__int64)v19, 0);
  }
  if ( ProcessHandle != (HANDLE)-1LL )
  {
    ObfDereferenceObjectWithTag(v8, 'wWmM');
  }
  return v13;
}
