/*
 * XREFs of FsRtlGetVirtualDiskNestingLevel
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     FsRtlQueryMaximumVirtualDiskNestingLevel
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     KeWaitForSingleObject
 */

NTSTATUS __stdcall FsRtlGetVirtualDiskNestingLevel(
        PDEVICE_OBJECT DeviceObject,
        PULONG NestingLevel,
        PULONG NestingFlags)
{
  unsigned __int64 DeviceType; // rax
  __int64 v7; // rcx
  ULONG MaximumVirtualDiskNestingLevel; // esi
  ULONG v9; // ebx
  bool v10; // r12
  IRP *v11; // rax
  int Status; // edi
  struct _KTHREAD *CurrentThread; // rax
  __int64 InputBuffer; // [rsp+50h] [rbp-29h] BYREF
  struct _KEVENT Object; // [rsp+58h] [rbp-21h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-9h] BYREF
  __int128 OutputBuffer; // [rsp+80h] [rbp+7h] BYREF
  ULONG v19; // [rsp+90h] [rbp+17h]

  Object.Header.Reserved1 = 0;
  v19 = 0;
  DeviceType = DeviceObject->DeviceType;
  InputBuffer = 0LL;
  IoStatusBlock = 0LL;
  OutputBuffer = 0LL;
  if ( (unsigned int)DeviceType > 0x24 )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  v7 = 0x100000018CLL;
  if ( !_bittest64(&v7, DeviceType) )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  MaximumVirtualDiskNestingLevel = 0;
  Object.Header.Size = 6;
  LOWORD(Object.Header.Lock) = 0;
  Object.Header.WaitListHead.Blink = &Object.Header.WaitListHead;
  Object.Header.SignalState = 0;
  Object.Header.WaitListHead.Flink = &Object.Header.WaitListHead;
  v9 = 1;
  v10 = !_interlockedbittestandset((volatile signed __int32 *)&KeGetCurrentThread()[1].SwapListEntry + 2, 4u);
  InputBuffer = 1LL;
  v19 = 0;
  OutputBuffer = 0LL;
  v11 = IoBuildDeviceIoControlRequest(
          0x2D1190u,
          DeviceObject,
          &InputBuffer,
          8u,
          &OutputBuffer,
          0x14u,
          0,
          &Object,
          &IoStatusBlock);
  if ( !v11 )
  {
    Status = -1073741670;
    goto LABEL_9;
  }
  Status = IofCallDriver(DeviceObject, v11);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    if ( IoStatusBlock.Information >= 0x14 && (_DWORD)OutputBuffer == 1 )
    {
      if ( v19 <= FsRtlQueryMaximumVirtualDiskNestingLevel() )
      {
        if ( v19 )
        {
          MaximumVirtualDiskNestingLevel = v19;
        }
      }
      else
      {
        MaximumVirtualDiskNestingLevel = FsRtlQueryMaximumVirtualDiskNestingLevel();
      }
      if ( BYTE4(OutputBuffer) )
      {
        v9 = 0;
      }
      if ( (BYTE12(OutputBuffer) & 2) != 0 )
      {
        v9 |= 2u;
      }
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  if ( Status != -1073741670 )
  {
LABEL_8:
    Status = 0;
  }
LABEL_9:
  *NestingLevel = MaximumVirtualDiskNestingLevel;
  if ( NestingFlags )
  {
    *NestingFlags = v9;
  }
  CurrentThread = KeGetCurrentThread();
  if ( v10 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 4u);
  }
  else
  {
    _interlockedbittestandset((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 4u);
  }
  return Status;
}
