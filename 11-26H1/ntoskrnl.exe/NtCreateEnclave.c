/*
 * XREFs of NtCreateEnclave
 * Callers:
 *     DifNtCreateEnclaveWrapper
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiCreateEnclave
 *     MiModeCopyExceptionFilterEx
 *     MiValidateZeroBits
 *     MmGetCurrentProcessorColor
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtCreateEnclave(
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        ULONG_PTR ZeroBits,
        SIZE_T Size,
        SIZE_T InitialCommitment,
        ULONG EnclaveType,
        PVOID EnclaveInformation,
        ULONG EnclaveInformationLength,
        PULONG EnclaveError)
{
  char PreviousMode; // di
  int ULongFromUser; // eax
  struct _MDL *PoolMm; // rsi
  SIZE_T v13; // r13
  NTSTATUS v14; // ebx
  int v15; // ebx
  __int64 ULong64FromUser; // rax
  unsigned __int64 v17; // rax
  int CurrentProcessorColor; // eax
  void *Process; // r15
  ULONG v21; // [rsp+60h] [rbp-B8h] BYREF
  ULONG v22; // [rsp+64h] [rbp-B4h]
  struct _MDL *v23; // [rsp+68h] [rbp-B0h]
  unsigned __int64 v24[2]; // [rsp+70h] [rbp-A8h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+80h] [rbp-98h] BYREF
  SIZE_T v26; // [rsp+88h] [rbp-90h]
  ULONGLONG v27; // [rsp+90h] [rbp-88h] BYREF
  ULONG_PTR v28; // [rsp+98h] [rbp-80h]
  PVOID *v29; // [rsp+A0h] [rbp-78h]
  _BYTE v30[32]; // [rsp+A8h] [rbp-70h] BYREF
  __int128 v31; // [rsp+C8h] [rbp-50h]

  v26 = Size;
  v28 = (ULONG_PTR)ProcessHandle;
  v29 = BaseAddress;
  v27 = ZeroBits;
  v22 = EnclaveInformationLength;
  v24[1] = (unsigned __int64)EnclaveError;
  BugCheckParameter1 = 0LL;
  memset(v30, 0, sizeof(v30));
  v31 = 0LL;
  v24[0] = 0LL;
  v21 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( EnclaveError && PreviousMode == 1 )
  {
    ULongFromUser = RtlReadULongFromUser(EnclaveError);
    RtlWriteULongToUser(EnclaveError, ULongFromUser);
  }
  PoolMm = 0LL;
  v23 = 0LL;
  if ( EnclaveType == 1 )
  {
LABEL_15:
    if ( qword_140E36940 )
    {
      v15 = 4096;
      v13 = InitialCommitment;
      goto LABEL_17;
    }
LABEL_14:
    v14 = STATUS_NOT_SUPPORTED;
    goto LABEL_43;
  }
  if ( EnclaveType == 2 )
  {
    if ( (SharedUserData.EnclaveFeatureMask[0] & 4) == 0 )
    {
      goto LABEL_14;
    }
    goto LABEL_15;
  }
  if ( EnclaveType - 16 > 1 || (SharedUserData.EnclaveFeatureMask[0] & 0x100) == 0 )
  {
    goto LABEL_14;
  }
  v13 = InitialCommitment;
  if ( InitialCommitment )
  {
LABEL_9:
    v14 = STATUS_INVALID_PARAMETER_5;
    goto LABEL_43;
  }
  if ( EnclaveInformationLength > 0x24 )
  {
    goto LABEL_11;
  }
  v15 = 0;
LABEL_17:
  if ( (MiValidateZeroBits(&v27) & 0x80000000) != 0LL )
  {
    v14 = STATUS_INVALID_PARAMETER_3;
    goto LABEL_43;
  }
  if ( !v26 )
  {
    v14 = STATUS_INVALID_PARAMETER_4;
    goto LABEL_43;
  }
  if ( v13 > v26 )
  {
    goto LABEL_9;
  }
  if ( PreviousMode == 1 )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)BaseAddress);
    RtlWriteULong64ToUser(BaseAddress, ULong64FromUser);
  }
  if ( PreviousMode )
  {
    v17 = RtlReadULong64FromUser((__int64)BaseAddress);
  }
  else
  {
    v17 = (unsigned __int64)*BaseAddress;
  }
  v24[0] = v17;
  if ( EnclaveInformationLength )
  {
    if ( v15 && EnclaveInformationLength != v15 )
    {
LABEL_11:
      v14 = STATUS_INFO_LENGTH_MISMATCH;
      goto LABEL_43;
    }
    CurrentProcessorColor = MmGetCurrentProcessorColor();
    PoolMm = (struct _MDL *)ExAllocatePoolMm(
                              256LL,
                              (EnclaveInformationLength + 4095LL) & 0xFFFFFFFFFFFFF000uLL,
                              1145400653LL,
                              CurrentProcessorColor | 0x80000000);
    v23 = PoolMm;
    if ( !PoolMm )
    {
      v14 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_43;
    }
    if ( ((unsigned __int8)EnclaveInformation & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( PreviousMode )
    {
      RtlCopyFromUser(PoolMm, EnclaveInformation, EnclaveInformationLength);
    }
    else
    {
      RtlCopyVolatileMemory(PoolMm, EnclaveInformation, EnclaveInformationLength);
    }
  }
  if ( v28 == -1LL )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    *(_QWORD *)&v31 = 0LL;
  }
  else
  {
    v14 = ObpReferenceObjectByHandleWithTag(
            v28,
            8,
            (__int64)PsProcessType,
            PreviousMode,
            'mVmM',
            &BugCheckParameter1,
            0LL,
            0LL);
    if ( v14 < 0 )
    {
      goto LABEL_43;
    }
    Process = (void *)BugCheckParameter1;
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v30);
  }
  v14 = MiCreateEnclave((__int64)Process, v24, v27, v26, v13, EnclaveType, PoolMm, v22, &v21);
  if ( v28 != -1LL )
  {
    KiUnstackDetachProcess((__int64)v30, 0);
    ObfDereferenceObjectWithTag(Process, 'mVmM');
  }
LABEL_43:
  if ( PoolMm )
  {
    ExFreePoolWithTag(PoolMm, 0);
  }
  if ( v14 >= 0 )
  {
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(BaseAddress, v24[0]);
    }
    else
    {
      *BaseAddress = (PVOID)v24[0];
    }
  }
  if ( EnclaveError )
  {
    if ( PreviousMode )
    {
      RtlWriteULongToUser(EnclaveError, v21);
    }
    else
    {
      *EnclaveError = v21;
    }
  }
  return v14;
}
