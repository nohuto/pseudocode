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
  __int64 v16; // rcx
  __int64 ULong64FromUser; // rax
  unsigned __int64 v18; // rax
  int CurrentProcessorColor; // eax
  void *Process; // r15
  ULONG v22; // [rsp+60h] [rbp-B8h] BYREF
  ULONG v23; // [rsp+64h] [rbp-B4h]
  struct _MDL *v24; // [rsp+68h] [rbp-B0h]
  unsigned __int64 v25[2]; // [rsp+70h] [rbp-A8h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+80h] [rbp-98h] BYREF
  SIZE_T v27; // [rsp+88h] [rbp-90h]
  ULONGLONG v28; // [rsp+90h] [rbp-88h] BYREF
  ULONG_PTR v29; // [rsp+98h] [rbp-80h]
  PVOID *v30; // [rsp+A0h] [rbp-78h]
  _BYTE v31[32]; // [rsp+A8h] [rbp-70h] BYREF
  __int128 v32; // [rsp+C8h] [rbp-50h]

  v27 = Size;
  v29 = (ULONG_PTR)ProcessHandle;
  v30 = BaseAddress;
  v28 = ZeroBits;
  v23 = EnclaveInformationLength;
  v25[1] = (unsigned __int64)EnclaveError;
  BugCheckParameter1 = 0LL;
  memset(v31, 0, sizeof(v31));
  v32 = 0LL;
  v25[0] = 0LL;
  v22 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( EnclaveError && PreviousMode == 1 )
  {
    ULongFromUser = RtlReadULongFromUser(EnclaveError);
    RtlWriteULongToUser(EnclaveError, ULongFromUser);
  }
  PoolMm = 0LL;
  v24 = 0LL;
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
  if ( (MiValidateZeroBits(&v28) & 0x80000000) != 0LL )
  {
    v14 = STATUS_INVALID_PARAMETER_3;
    goto LABEL_43;
  }
  if ( !v27 )
  {
    v14 = STATUS_INVALID_PARAMETER_4;
    goto LABEL_43;
  }
  if ( v13 > v27 )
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
    v18 = RtlReadULong64FromUser((__int64)BaseAddress);
  }
  else
  {
    v18 = (unsigned __int64)*BaseAddress;
  }
  v25[0] = v18;
  if ( EnclaveInformationLength )
  {
    if ( v15 && EnclaveInformationLength != v15 )
    {
LABEL_11:
      v14 = STATUS_INFO_LENGTH_MISMATCH;
      goto LABEL_43;
    }
    CurrentProcessorColor = MmGetCurrentProcessorColor(v16);
    PoolMm = (struct _MDL *)ExAllocatePoolMm(
                              256LL,
                              (EnclaveInformationLength + 4095LL) & 0xFFFFFFFFFFFFF000uLL,
                              1145400653LL,
                              CurrentProcessorColor | 0x80000000);
    v24 = PoolMm;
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
  if ( v29 == -1LL )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    *(_QWORD *)&v32 = 0LL;
  }
  else
  {
    v14 = ObpReferenceObjectByHandleWithTag(
            v29,
            8u,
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
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v31);
  }
  v14 = MiCreateEnclave((__int64)Process, v25, v28, v27, v13, EnclaveType, PoolMm, v23, &v22);
  if ( v29 != -1LL )
  {
    KiUnstackDetachProcess((__int64)v31, 0);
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
      RtlWriteULong64ToUser(BaseAddress, v25[0]);
    }
    else
    {
      *BaseAddress = (PVOID)v25[0];
    }
  }
  if ( EnclaveError )
  {
    if ( PreviousMode )
    {
      RtlWriteULongToUser(EnclaveError, v22);
    }
    else
    {
      *EnclaveError = v22;
    }
  }
  return v14;
}
