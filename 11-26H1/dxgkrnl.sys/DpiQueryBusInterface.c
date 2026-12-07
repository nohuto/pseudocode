/*
 * XREFs of DpiQueryBusInterface
 * Callers:
 *     ?Init@DISPLAY_MUX_DEVICE@@QEAAJPEBU_UNICODE_STRING@@@Z
 *     DpiAddDevice
 *     DpiFdoInitializeFdo
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiQueryBusInterface(PDEVICE_OBJECT DeviceObject, ULONG_PTR a2, USHORT a3, USHORT a4, __int64 a5)
{
  PIRP v9; // rax
  unsigned __int32 v10; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  NTSTATUS v12; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-58h] BYREF
  _KEVENT Event; // [rsp+50h] [rbp-48h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v9 = IoBuildSynchronousFsdRequest(0x1Bu, DeviceObject, 0LL, 0, 0LL, &Event, &IoStatusBlock);
  if ( v9 )
  {
    CurrentStackLocation = v9->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MinorFunction = 8;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = a2;
    CurrentStackLocation[-1].Parameters.QueryInterface.Size = a3;
    CurrentStackLocation[-1].Parameters.QueryInterface.Version = a4;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = a5;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
    v9->IoStatus.Status = STATUS_NOT_SUPPORTED;
    v10 = IofCallDriver(DeviceObject, v9);
    if ( v10 == 259 )
    {
      v12 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v10 = v12;
      if ( v12 )
      {
        WdLogSingleEntry1(2LL, v12);
        WdLogGlobalForLineNumber = 2450;
      }
      else
      {
        return (unsigned __int32)IoStatusBlock.Status;
      }
    }
  }
  else
  {
    return (unsigned __int32)-1073741670;
  }
  return v10;
}
