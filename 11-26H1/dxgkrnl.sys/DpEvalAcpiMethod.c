/*
 * XREFs of DpEvalAcpiMethod
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     DpiAcpiEvalAcpiMethodEx
 *     DpiAcpiGetAcpiChildName
 *     DpiFdoGetChildDescriptor
 */

__int64 __fastcall DpEvalAcpiMethod(
        __int64 a1,
        int a2,
        int *a3,
        ULONG a4,
        _DWORD *OutputBuffer,
        ULONG OutputBufferLength)
{
  __int64 v9; // r14
  __int64 v10; // r9
  int v11; // eax
  char v12; // di
  _DEVICE_OBJECT *v13; // rcx
  _DEVICE_OBJECT *AttachedDeviceReference; // r14
  _IRP *v15; // rax
  unsigned int Status; // ebx
  _QWORD *ChildDescriptor; // rax
  __int64 v19; // r9
  const char *AcpiChildName; // rax
  const void **p_DestinationString; // rdx
  NTSTATUS v22; // eax
  STRING DestinationString; // [rsp+58h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-19h] BYREF
  _KEVENT Event; // [rsp+78h] [rbp-9h] BYREF
  char v26; // [rsp+D8h] [rbp+57h]

  DestinationString = 0LL;
  if ( !a1 )
  {
    Status = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 184;
    return Status;
  }
  v9 = *(_QWORD *)(a1 + 64);
  if ( !v9 || *(_DWORD *)(v9 + 16) != 1953656900 || *(_DWORD *)(v9 + 20) != 2 )
  {
    Status = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 197;
    return Status;
  }
  if ( KeGetCurrentIrql() )
  {
    Status = -1073741811;
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL) + 28LL) >= 0x2003u )
    {
      WdLogSingleEntry3(0LL, 275LL, 21LL, -1073741811LL);
      WdLogGlobalForLineNumber = 210;
    }
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 216;
    return Status;
  }
  if ( !*(_BYTE *)(v9 + 1156) )
  {
    Status = -1073741637;
    WdLogSingleEntry1(3LL, -1073741637LL);
    WdLogGlobalForLineNumber = 227;
    return Status;
  }
  if ( !a3 || !a4 || !OutputBuffer && OutputBufferLength )
  {
    Status = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 244;
    return Status;
  }
  v11 = *a3;
  v12 = 1;
  if ( *a3 != 1634885968 )
  {
    if ( v11 == 543451477 )
    {
      *a3 = 1130980673;
      AcpiChildName = (const char *)DpiAcpiGetAcpiChildName(v9, a2);
      if ( !AcpiChildName )
      {
        goto LABEL_39;
      }
      RtlInitAnsiString(&DestinationString, AcpiChildName);
      p_DestinationString = (const void **)&DestinationString;
    }
    else
    {
      if ( v11 != 2017818181 )
      {
        v26 = 0;
        goto LABEL_14;
      }
      if ( a2 != -1 )
      {
        Status = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 300;
        return Status;
      }
      *a3 = 1130980673;
      p_DestinationString = 0LL;
    }
    return (unsigned int)DpiAcpiEvalAcpiMethodEx(a1, p_DestinationString, a3, v10, OutputBuffer, OutputBufferLength, 1);
  }
  v26 = 1;
  *a3 = 1130980673;
LABEL_14:
  if ( a2 == -1 )
  {
    v13 = *(_DEVICE_OBJECT **)(v9 + 24);
    memset(&Event, 0, sizeof(Event));
    IoStatusBlock = 0LL;
    AttachedDeviceReference = IoGetAttachedDeviceReference(v13);
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v15 = IoBuildDeviceIoControlRequest(
            0x32C004u,
            AttachedDeviceReference,
            a3,
            a4,
            OutputBuffer,
            OutputBufferLength,
            0,
            &Event,
            &IoStatusBlock);
    if ( v15 )
    {
      Status = IofCallDriver(AttachedDeviceReference, v15);
      if ( Status != 259 )
      {
        goto LABEL_17;
      }
      v22 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v22;
      if ( !v22 )
      {
        Status = IoStatusBlock.Status;
LABEL_17:
        if ( (Status & 0x80000000) != 0 )
        {
          WdLogSingleEntry1(3LL, (int)Status);
          WdLogGlobalForLineNumber = 425;
        }
        else if ( OutputBufferLength && (*OutputBuffer != 1114596673 || !OutputBuffer[2]) )
        {
          Status = -1072431089;
          WdLogSingleEntry1(2LL, -1072431089LL);
          WdLogGlobalForLineNumber = 445;
        }
        goto LABEL_22;
      }
      WdLogSingleEntry1(2LL, v22);
      WdLogGlobalForLineNumber = 409;
    }
    else
    {
      Status = -1073741670;
      WdLogSingleEntry1(6LL, -1073741670LL);
      WdLogGlobalForLineNumber = 386;
    }
LABEL_22:
    if ( AttachedDeviceReference )
    {
      ObfDereferenceObject(AttachedDeviceReference);
    }
    return Status;
  }
  KeWaitForSingleObject((PVOID)(v9 + 3544), Executive, 0, 0, 0LL);
  ChildDescriptor = DpiFdoGetChildDescriptor(v9, a2);
  if ( ChildDescriptor )
  {
    RtlInitAnsiString(&DestinationString, (PCSZ)ChildDescriptor[10]);
    Status = DpiAcpiEvalAcpiMethodEx(
               a1,
               (const void **)&DestinationString,
               a3,
               v19,
               OutputBuffer,
               OutputBufferLength,
               v26);
  }
  else
  {
    Status = 0;
    v12 = 0;
  }
  KeReleaseMutex((PRKMUTEX)(v9 + 3544), 0);
  if ( !v12 )
  {
LABEL_39:
    Status = -1073741810;
    WdLogSingleEntry1(2LL, -1073741810LL);
    WdLogGlobalForLineNumber = 498;
  }
  return Status;
}
