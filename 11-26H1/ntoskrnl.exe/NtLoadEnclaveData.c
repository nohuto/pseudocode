/*
 * XREFs of NtLoadEnclaveData
 * Callers:
 *     DifNtLoadEnclaveDataWrapper
 * Callees:
 *     __security_check_cookie
 *     DbgkMapViewOfSection
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     Feature_3764806968__private_IsEnabledDeviceUsageNoInline
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiCopyPagesIntoEnclave
 *     MiDereferenceEnclaveModule
 *     MiLoadDataIntoVsmEnclave
 *     MiLoadSectionIntoVsmEnclave
 *     MiModeCopyExceptionFilterEx
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags
 *     MiUnlockAndDereferenceVad
 *     MmGetCurrentProcessorColor
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsReferencePrimaryTokenWithTag
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtLoadEnclaveData(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID Buffer,
        SIZE_T BufferSize,
        ULONG Protect,
        PVOID PageInformation,
        ULONG PageInformationLength,
        PSIZE_T NumberOfBytesWritten,
        PULONG EnclaveError)
{
  __int16 v9; // bx
  char PreviousMode; // r15
  int ULongFromUser; // eax
  __int64 ULong64FromUser; // rax
  _BYTE *PoolMm; // rdi
  ULONG_PTR v14; // rsi
  int v15; // ebx
  int v16; // r12d
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v18; // r9
  ULONG_PTR v19; // rsi
  volatile signed __int32 *v20; // rbx
  int CurrentProcessorColor; // eax
  _KPROCESS *Process; // rbx
  ULONG_PTR v23; // rax
  void *v24; // rbx
  int SectionIntoVsmEnclave; // r12d
  unsigned __int64 v26; // r12
  int Tag; // [rsp+20h] [rbp-148h]
  volatile void *Source; // [rsp+58h] [rbp-110h] BYREF
  int v30; // [rsp+60h] [rbp-108h]
  PVOID Object; // [rsp+68h] [rbp-100h] BYREF
  __int64 v32; // [rsp+70h] [rbp-F8h] BYREF
  int v33[2]; // [rsp+78h] [rbp-F0h]
  ULONG_PTR BugCheckParameter1; // [rsp+80h] [rbp-E8h]
  __int64 v35; // [rsp+88h] [rbp-E0h]
  __int64 v36; // [rsp+90h] [rbp-D8h] BYREF
  _BYTE *v37; // [rsp+98h] [rbp-D0h]
  PVOID Base; // [rsp+A0h] [rbp-C8h]
  __int64 v39[5]; // [rsp+A8h] [rbp-C0h] BYREF
  _OWORD v40[3]; // [rsp+D0h] [rbp-98h] BYREF
  _BYTE Destination[32]; // [rsp+100h] [rbp-68h] BYREF

  v9 = BufferSize;
  v35 = BufferSize;
  Base = Buffer;
  *(_QWORD *)v33 = BaseAddress;
  BugCheckParameter1 = (ULONG_PTR)ProcessHandle;
  v39[3] = (__int64)ProcessHandle;
  Source = PageInformation;
  v39[4] = (__int64)NumberOfBytesWritten;
  v39[1] = (__int64)EnclaveError;
  memset(v40, 0, sizeof(v40));
  v36 = 0LL;
  LODWORD(v32) = 0;
  Object = 0LL;
  v39[0] = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode == 1 )
  {
    if ( EnclaveError )
    {
      ULongFromUser = RtlReadULongFromUser(EnclaveError);
      RtlWriteULongToUser(EnclaveError, ULongFromUser);
    }
    if ( NumberOfBytesWritten )
    {
      ULong64FromUser = RtlReadULong64FromUser((__int64)NumberOfBytesWritten);
      RtlWriteULong64ToUser(NumberOfBytesWritten, ULong64FromUser);
    }
  }
  PoolMm = 0LL;
  v14 = 0LL;
  v30 = 0;
  if ( PageInformationLength )
  {
    if ( PageInformationLength > 0xFFFF )
    {
      LODWORD(Source) = -1073741820;
LABEL_9:
      v15 = 0;
LABEL_10:
      v16 = 1;
      goto LABEL_11;
    }
    if ( PageInformationLength > 0x20 )
    {
      CurrentProcessorColor = MmGetCurrentProcessorColor(ProcessHandle);
      PoolMm = ExAllocatePoolMm(64LL, PageInformationLength, 1230007877LL, CurrentProcessorColor | 0x80000000);
      v37 = PoolMm;
      if ( !PoolMm )
      {
        LODWORD(Source) = -1073741670;
        goto LABEL_9;
      }
    }
    else
    {
      PoolMm = Destination;
      v37 = Destination;
    }
    if ( PreviousMode )
    {
      RtlCopyFromUser(PoolMm, Source, PageInformationLength);
    }
    else
    {
      RtlCopyVolatileMemory(PoolMm, Source, PageInformationLength);
    }
    v9 = v35;
  }
  if ( (v33[0] & 0xFFF) != 0 )
  {
    LODWORD(Source) = -1073741584;
    goto LABEL_9;
  }
  if ( (v9 & 0xFFF) != 0 )
  {
    LODWORD(Source) = -1073741582;
    goto LABEL_9;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( BugCheckParameter1 == -1LL )
  {
    Object = Process;
  }
  else
  {
    LODWORD(Source) = ObpReferenceObjectByHandleWithTag(
                        BugCheckParameter1,
                        8u,
                        (__int64)PsProcessType,
                        PreviousMode,
                        'mVmM',
                        &Object,
                        0LL,
                        0LL);
    if ( (int)Source < 0 )
    {
      goto LABEL_9;
    }
  }
  KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v40);
  v30 = 1;
  v23 = MiObtainReferencedVadEx(*(unsigned __int64 *)v33, 0, (int *)&Source);
  v14 = v23;
  if ( v23 && (MiReadVadFlags(v23) & 0x880000) == 0x880000 )
  {
    if ( (*(_DWORD *)(v14 + 72) & 1) != 0 )
    {
      if ( PageInformationLength )
      {
        LODWORD(Source) = -1073741820;
      }
      else
      {
        v26 = v35;
        if ( v35 )
        {
          KiUnstackDetachProcess((__int64)v40, 0);
          v15 = 0;
          LODWORD(Source) = MiCopyPagesIntoEnclave(
                              (_KPROCESS *)Object,
                              v14,
                              PreviousMode,
                              *(unsigned __int64 *)v33,
                              Base,
                              v26,
                              Protect,
                              &v36,
                              &v32);
          goto LABEL_10;
        }
        LODWORD(Source) = -1073741582;
      }
    }
    else
    {
      if ( *(_BYTE *)(*(_QWORD *)(v14 + 80) + 76LL) )
      {
        SectionIntoVsmEnclave = MiLoadDataIntoVsmEnclave(
                                  (ULONG_PTR)Process,
                                  v14,
                                  PreviousMode,
                                  *(unsigned __int64 *)v33,
                                  PageInformationLength,
                                  (unsigned int *)PoolMm,
                                  (unsigned __int64)Base,
                                  v35,
                                  Protect,
                                  &v36);
      }
      else
      {
        v24 = (void *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x746C6644u);
        SectionIntoVsmEnclave = MiLoadSectionIntoVsmEnclave(
                                  v14,
                                  PreviousMode,
                                  (__int64)v24,
                                  *(unsigned __int64 *)v33,
                                  PageInformationLength,
                                  (ULONG_PTR *)PoolMm,
                                  v39);
        v14 = 0LL;
        ObfDereferenceObject(v24);
      }
      LODWORD(Source) = SectionIntoVsmEnclave;
    }
  }
  else
  {
    LODWORD(Source) = -1073741800;
  }
  v15 = v30;
  v16 = v30;
LABEL_11:
  if ( v14 )
  {
    MiUnlockAndDereferenceVad(v14);
  }
  if ( v15 )
  {
    KiUnstackDetachProcess((__int64)v40, 0);
  }
  IsEnabledDeviceUsageNoInline = Feature_3764806968__private_IsEnabledDeviceUsageNoInline();
  v19 = BugCheckParameter1;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    v16 = 0;
    if ( Object && BugCheckParameter1 != -1LL )
    {
      ObfDereferenceObjectWithTag(Object, 'mVmM');
    }
    if ( PoolMm && PoolMm != Destination )
    {
      ExFreePoolWithTag(PoolMm, 0);
    }
  }
  v20 = (volatile signed __int32 *)v39[0];
  if ( v39[0] )
  {
    DbgkMapViewOfSection(
      (_KPROCESS *)Object,
      0LL,
      *(void **)(v39[0] + 16),
      v18,
      Tag,
      *(_DWORD *)(v39[0] + 36),
      *(_DWORD *)(v39[0] + 40));
    MiDereferenceEnclaveModule(v20);
  }
  if ( v16 )
  {
    if ( Object && v19 != -1LL )
    {
      ObfDereferenceObjectWithTag(Object, 'mVmM');
    }
    if ( PoolMm && PoolMm != Destination )
    {
      ExFreePoolWithTag(PoolMm, 0);
    }
  }
  if ( NumberOfBytesWritten )
  {
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(NumberOfBytesWritten, v36);
    }
    else
    {
      *NumberOfBytesWritten = v36;
    }
  }
  if ( EnclaveError )
  {
    if ( PreviousMode )
    {
      RtlWriteULongToUser(EnclaveError, v32);
    }
    else
    {
      *EnclaveError = v32;
    }
  }
  return (int)Source;
}
