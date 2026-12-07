/*
 * XREFs of DpiAcpiPrepareAcpiEnumChildCache
 * Callers:
 *     DpiAcpiPrepareAcpiChildNameList
 *     DpiAcpiPrepareDisplayMuxSupport
 * Callees:
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall DpiAcpiPrepareAcpiEnumChildCache(__int64 a1)
{
  __int64 result; // rax
  _DEVICE_OBJECT *v3; // rsi
  _IRP *v4; // rax
  NTSTATUS v5; // ebx
  NTSTATUS Status; // eax
  NTSTATUS v7; // eax
  ULONG OutputBufferLength; // ebx
  __int64 v9; // r14
  PVOID Pool2; // rax
  _IRP *v11; // rax
  NTSTATUS v12; // eax
  _DWORD *v13; // rax
  void *v14; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-19h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-9h] BYREF
  __int128 InputBuffer; // [rsp+78h] [rbp+Fh] BYREF
  SIZE_T NumberOfBytes[2]; // [rsp+88h] [rbp+1Fh] BYREF
  int v19; // [rsp+98h] [rbp+2Fh]

  result = 0LL;
  InputBuffer = 0LL;
  v19 = 0;
  *(_OWORD *)NumberOfBytes = 0LL;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  if ( *(_QWORD *)(a1 + 3424) )
  {
    return result;
  }
  v3 = *(_DEVICE_OBJECT **)(a1 + 160);
  ObfReferenceObject(v3);
  *(_QWORD *)&InputBuffer = 0x148696541LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v4 = IoBuildDeviceIoControlRequest(
         0x32C020u,
         v3,
         &InputBuffer,
         0x10u,
         NumberOfBytes,
         0x14u,
         0,
         &Event,
         &IoStatusBlock);
  if ( !v4 )
  {
    v5 = STATUS_INSUFFICIENT_RESOURCES;
    WdLogSingleEntry1(6LL, -1073741670LL);
    WdLogGlobalForLineNumber = 710;
    goto LABEL_27;
  }
  Status = IofCallDriver(v3, v4);
  if ( Status == STATUS_PENDING )
  {
    v7 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v5 = v7;
    if ( v7 )
    {
      WdLogSingleEntry1(2LL, v7);
      WdLogGlobalForLineNumber = 733;
      goto LABEL_24;
    }
    Status = IoStatusBlock.Status;
  }
  if ( Status != STATUS_BUFFER_OVERFLOW )
  {
    WdLogSingleEntry1(2LL, Status);
    WdLogGlobalForLineNumber = 750;
LABEL_10:
    v5 = STATUS_ACPI_INVALID_DATA;
    goto LABEL_27;
  }
  if ( LODWORD(NumberOfBytes[0]) != 1198089537
    || (OutputBufferLength = HIDWORD(NumberOfBytes[0]), HIDWORD(NumberOfBytes[0]) < 0x14) )
  {
    v5 = STATUS_ACPI_INVALID_DATA;
    WdLogSingleEntry1(2LL, -1072431089LL);
    WdLogGlobalForLineNumber = 773;
    goto LABEL_27;
  }
  v9 = HIDWORD(NumberOfBytes[0]);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, HIDWORD(NumberOfBytes[0]), 'trpD');
  *(_QWORD *)(a1 + 3424) = Pool2;
  if ( !Pool2 )
  {
    v5 = STATUS_NO_MEMORY;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 793;
    goto LABEL_27;
  }
  memset(Pool2, 0, OutputBufferLength);
  KeClearEvent(&Event);
  v11 = IoBuildDeviceIoControlRequest(
          0x32C020u,
          v3,
          &InputBuffer,
          0x10u,
          *(PVOID *)(a1 + 3424),
          OutputBufferLength,
          0,
          &Event,
          &IoStatusBlock);
  if ( !v11 )
  {
    v5 = STATUS_INSUFFICIENT_RESOURCES;
    WdLogSingleEntry1(6LL, -1073741670LL);
    WdLogGlobalForLineNumber = 826;
    goto LABEL_27;
  }
  v5 = IofCallDriver(v3, v11);
  if ( v5 == STATUS_PENDING )
  {
    v12 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v5 = v12;
    if ( v12 )
    {
      WdLogSingleEntry1(2LL, v12);
      WdLogGlobalForLineNumber = 849;
      goto LABEL_24;
    }
    v5 = IoStatusBlock.Status;
  }
  v13 = *(_DWORD **)(a1 + 3424);
  if ( *v13 != 1198089537 || !v13[1] || IoStatusBlock.Information != v9 )
  {
    goto LABEL_10;
  }
LABEL_24:
  if ( v5 < 0 )
  {
LABEL_27:
    v14 = *(void **)(a1 + 3424);
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
      *(_QWORD *)(a1 + 3424) = 0LL;
    }
  }
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  return (unsigned int)v5;
}
