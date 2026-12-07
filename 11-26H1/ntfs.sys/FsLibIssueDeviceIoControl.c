/*
 * XREFs of FsLibIssueDeviceIoControl
 * Callers:
 *     FsLibGetAddressRangesForVolumeExtents
 *     FsLibGetBadAddressRanges
 * Callees:
 *     FsLibBuildNoCopyBufferedDeviceControlIrp
 *     memmove
 */

__int64 __fastcall FsLibIssueDeviceIoControl(
        PDEVICE_OBJECT DeviceObject,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        _IRP *Src,
        size_t Size,
        _IRP *a8,
        ULONG a9,
        ULONG_PTR *a10)
{
  ULONG_PTR *v10; // rsi
  _IRP *v12; // rbx
  __int64 result; // rax
  ULONG v14; // edi
  ULONG v15; // r14d
  __int64 v16; // rcx
  PIRP v17; // rdi
  NTSTATUS v18; // eax
  unsigned __int32 v19; // ebx
  _BYTE v20[48]; // [rsp+40h] [rbp-48h] BYREF
  PIRP Irp; // [rsp+98h] [rbp+10h] BYREF

  v10 = a10;
  Irp = 0LL;
  memset(v20, 0, sizeof(v20));
  if ( a10 )
  {
    *a10 = 0LL;
  }
  v12 = a8;
  if ( Src == a8 )
  {
    result = FsLibBuildNoCopyBufferedDeviceControlIrp(
               (__int64)DeviceObject,
               DeviceObject,
               Src,
               Size,
               a9,
               &Irp,
               (__int64)v20);
  }
  else
  {
    v14 = Size;
    v15 = a9;
    if ( (unsigned int)Size > a9 )
    {
      return 3221225474LL;
    }
    memmove(a8, Src, (unsigned int)Size);
    result = FsLibBuildNoCopyBufferedDeviceControlIrp(v16, DeviceObject, v12, v14, v15, &Irp, (__int64)v20);
  }
  if ( (int)result >= 0 )
  {
    v17 = Irp;
    v18 = IoSynchronousCallDriver(DeviceObject, Irp);
    v19 = v18;
    if ( v10 && (v18 >= 0 || v18 == STATUS_BUFFER_OVERFLOW || v18 == STATUS_BUFFER_TOO_SMALL) )
    {
      *v10 = v17->IoStatus.Information;
    }
    IoFreeIrp(v17);
    return v19;
  }
  return result;
}
