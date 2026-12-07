/*
 * XREFs of DpiAcpiEvalAcpiMethodEx
 * Callers:
 *     DpEvalAcpiMethod
 *     DpiAcpiPrepareAcpiChildNameList
 *     DpiAcpiPrepareDisplayMuxSupport
 * Callees:
 *     memmove
 *     memset
 */

__int64 __fastcall DpiAcpiEvalAcpiMethodEx(
        __int64 a1,
        const void **a2,
        _DWORD *a3,
        __int64 a4,
        _DWORD *OutputBuffer,
        ULONG OutputBufferLength,
        char a7)
{
  NTSTATUS Status; // ebx
  unsigned int v10; // eax
  unsigned int v11; // ebp
  __int64 v12; // r13
  ULONG v13; // r12d
  SIZE_T v14; // r14
  _DWORD *Pool2; // rax
  _DWORD *v16; // rdi
  __int64 v17; // rsi
  size_t v18; // rsi
  unsigned int v19; // ecx
  int v20; // eax
  _DEVICE_OBJECT *v21; // rsi
  _IRP *v22; // rax
  NTSTATUS v23; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-78h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-68h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  if ( a2 && *(_WORD *)a2 > 0xFAu )
  {
    Status = STATUS_INVALID_PARAMETER;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 278;
    return (unsigned int)Status;
  }
  v10 = a3[2];
  v11 = 4;
  v12 = *(_QWORD *)(a1 + 64);
  if ( v10 < 4 )
  {
    v10 = 4;
  }
  v13 = v10 + 268;
  v14 = v10 + 268;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v14, 'trpD');
  v16 = Pool2;
  if ( !Pool2 )
  {
    Status = STATUS_NO_MEMORY;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 302;
    return (unsigned int)Status;
  }
  v17 = 0LL;
  memset(Pool2, 0, v14);
  *v16 = 1181312321;
  if ( a2 )
  {
    v18 = *(unsigned __int16 *)a2;
    memmove(v16 + 1, a2[1], v18);
    *((_BYTE *)v16 + v18 + 4) = 46;
    v17 = (unsigned int)(v18 + 1);
  }
  v19 = a3[2];
  *(_DWORD *)((char *)v16 + v17 + 4) = a3[1];
  *((_BYTE *)v16 + (unsigned int)(v17 + 4) + 4) = 0;
  if ( a7 )
  {
    v11 = v19;
  }
  v20 = a3[3];
  v16[65] = v19;
  v16[66] = v20;
  memmove(v16 + 67, a3 + 4, v11);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v21 = *(_DEVICE_OBJECT **)(v12 + 160);
  ObfReferenceObject(v21);
  v22 = IoBuildDeviceIoControlRequest(
          0x32C018u,
          v21,
          v16,
          v13,
          OutputBuffer,
          OutputBufferLength,
          0,
          &Event,
          &IoStatusBlock);
  if ( v22 )
  {
    Status = IofCallDriver(v21, v22);
    if ( Status == STATUS_PENDING )
    {
      v23 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v23;
      if ( v23 )
      {
        WdLogSingleEntry1(2LL, v23);
        WdLogGlobalForLineNumber = 427;
        goto LABEL_24;
      }
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      if ( OutputBufferLength && (*OutputBuffer != 1114596673 || !OutputBuffer[2]) )
      {
        Status = STATUS_ACPI_INVALID_DATA;
        WdLogSingleEntry1(2LL, -1072431089LL);
        WdLogGlobalForLineNumber = 463;
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, Status);
      WdLogGlobalForLineNumber = 443;
    }
    goto LABEL_24;
  }
  Status = STATUS_INSUFFICIENT_RESOURCES;
  WdLogSingleEntry1(6LL, -1073741670LL);
  WdLogGlobalForLineNumber = 404;
LABEL_24:
  if ( v21 )
  {
    ObfDereferenceObject(v21);
  }
  ExFreePoolWithTag(v16, 0);
  return (unsigned int)Status;
}
