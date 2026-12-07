/*
 * XREFs of NtInitializeEnclave
 * Callers:
 *     DifNtInitializeEnclaveWrapper
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiInitializeEnclave
 *     MiModeCopyExceptionFilterEx
 *     MmGetCurrentProcessorColor
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtInitializeEnclave(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID EnclaveInformation,
        ULONG EnclaveInformationLength,
        PULONG EnclaveError)
{
  size_t v5; // r13
  char PreviousMode; // r14
  int ULongFromUser; // eax
  void *v10; // rdi
  NTSTATUS v11; // ebx
  int CurrentProcessorColor; // eax
  PVOID PoolMm; // rax
  struct _KTHREAD *CurrentThread; // rax
  __int64 Process; // r15
  PVOID v16; // r15
  ULONG v18; // [rsp+48h] [rbp-A0h] BYREF
  PVOID Object; // [rsp+50h] [rbp-98h] BYREF
  PVOID v20; // [rsp+58h] [rbp-90h]
  HANDLE v21; // [rsp+60h] [rbp-88h]
  PULONG v22; // [rsp+68h] [rbp-80h]
  PVOID v23; // [rsp+70h] [rbp-78h]
  _OWORD v24[3]; // [rsp+78h] [rbp-70h] BYREF

  v5 = EnclaveInformationLength;
  v23 = BaseAddress;
  v21 = ProcessHandle;
  v22 = EnclaveError;
  memset(v24, 0, sizeof(v24));
  Object = 0LL;
  v18 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( EnclaveError && PreviousMode == 1 )
  {
    ULongFromUser = RtlReadULongFromUser(EnclaveError);
    RtlWriteULongToUser(EnclaveError, ULongFromUser);
  }
  v10 = 0LL;
  v20 = 0LL;
  if ( !(_DWORD)v5 )
  {
    goto LABEL_12;
  }
  if ( (unsigned int)v5 <= 0x1000 )
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor(ProcessHandle);
    PoolMm = ExAllocatePoolMm(256LL, v5, 1145400653LL, CurrentProcessorColor | 0x80000000);
    v10 = PoolMm;
    v20 = PoolMm;
    if ( !PoolMm )
    {
      v11 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_17;
    }
    if ( PreviousMode )
    {
      RtlCopyFromUser(PoolMm, EnclaveInformation, v5);
    }
    else
    {
      RtlCopyVolatileMemory(PoolMm, EnclaveInformation, v5);
    }
LABEL_12:
    CurrentThread = KeGetCurrentThread();
    Process = (__int64)CurrentThread->ApcState.Process;
    if ( ProcessHandle == (HANDLE)-1LL )
    {
      Object = CurrentThread->ApcState.Process;
    }
    else
    {
      v11 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)ProcessHandle,
              8u,
              (__int64)PsProcessType,
              PreviousMode,
              'mVmM',
              &Object,
              0LL,
              0LL);
      if ( v11 < 0 )
      {
        goto LABEL_17;
      }
      KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v24);
    }
    v11 = MiInitializeEnclave(Process, (unsigned __int64)v23, (__int64)v10, v5, &v18);
    goto LABEL_17;
  }
  v11 = STATUS_INFO_LENGTH_MISMATCH;
LABEL_17:
  v16 = Object;
  if ( Object && ProcessHandle != (HANDLE)-1LL )
  {
    KiUnstackDetachProcess((__int64)v24, 0);
    ObfDereferenceObjectWithTag(v16, 'mVmM');
  }
  if ( EnclaveError )
  {
    if ( PreviousMode )
    {
      RtlWriteULongToUser(EnclaveError, v18);
    }
    else
    {
      *EnclaveError = v18;
    }
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  return v11;
}
