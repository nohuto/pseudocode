/*
 * XREFs of USBPORT_GetAcpiDeviceInfo @ 0x18002A8EC
 * Callers:
 *     USBPORT_StartDevice @ 0x18002BD9C (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_GetAcpiDeviceInfo(__int64 a1)
{
  ULONG_PTR v1; // r14
  unsigned __int32 Status; // ebx
  unsigned int v4; // r15d
  ULONG OutputBufferLength; // ebp
  void *OutputBuffer; // rdi
  _IRP *v7; // rax
  __int64 v8; // rdx
  signed __int32 v9; // eax
  unsigned int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-48h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  IoStatusBlock = 0LL;
  memset(&Event, 0, sizeof(Event));
  Status = 0;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v4 = 0;
  OutputBufferLength = 132;
  while ( 1 )
  {
    OutputBuffer = 0LL;
    if ( v4 >= 2 )
      break;
    if ( !OutputBufferLength || (OutputBuffer = (void *)ExAllocatePool2(64LL, OutputBufferLength, 1885500277LL)) == 0LL )
    {
      v16 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v16 + 40) )
      {
        v17 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32);
        v18 = *(_QWORD *)(v16 + 40);
        v17 *= 32LL;
        *(_DWORD *)(v17 + v18) = 827343681;
        *(_QWORD *)(v17 + v18 + 8) = a1;
        *(_QWORD *)(v17 + v18 + 16) = v1;
        *(_QWORD *)(v17 + v18 + 24) = 0LL;
      }
      return (unsigned __int32)-1073741670;
    }
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v7 = IoBuildDeviceIoControlRequest(
           0x32C028u,
           *(PDEVICE_OBJECT *)(v1 + 1032),
           0LL,
           0,
           OutputBuffer,
           OutputBufferLength,
           0,
           &Event,
           &IoStatusBlock);
    if ( !v7 )
    {
      v13 = *(_QWORD *)(a1 + 64);
      Status = -1073741670;
      if ( *(_QWORD *)(v13 + 40) )
      {
        v14 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
        v15 = *(_QWORD *)(v13 + 40);
        v14 *= 32LL;
        *(_DWORD *)(v14 + v15) = 844120897;
        *(_QWORD *)(v14 + v15 + 8) = a1;
        *(_QWORD *)(v14 + v15 + 16) = -1073741670LL;
        *(_QWORD *)(v14 + v15 + 24) = 0LL;
      }
LABEL_20:
      ExFreePoolWithTag(OutputBuffer, 0x70627375u);
      return Status;
    }
    Status = IofCallDriver(*(PDEVICE_OBJECT *)(v1 + 1032), v7);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status != -2147483643 )
      break;
    v8 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v8 + 40) )
    {
      v9 = _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 24), 0xFFFFFFFF);
      v10 = *(_DWORD *)(v8 + 32);
      v11 = *(_QWORD *)(v8 + 40);
      v12 = 32LL * ((v9 - 1) & v10);
      *(_DWORD *)(v12 + v11) = 860898113;
      *(_QWORD *)(v12 + v11 + 8) = a1;
      *(_QWORD *)(v12 + v11 + 16) = IoStatusBlock.Information;
      *(_QWORD *)(v12 + v11 + 24) = v4 + 1;
    }
    ExFreePoolWithTag(OutputBuffer, 0x70627375u);
    OutputBufferLength = IoStatusBlock.Information;
    ++v4;
  }
  if ( (Status & 0x80000000) == 0 )
  {
    *(_QWORD *)(v1 + 1512) = OutputBuffer;
    *(_DWORD *)(v1 + 1520) = IoStatusBlock.Information;
    return Status;
  }
  if ( OutputBuffer )
    goto LABEL_20;
  return Status;
}
