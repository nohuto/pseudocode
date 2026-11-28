/*
 * XREFs of CallDriverSync @ 0x140028594
 * Callers:
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 *     GetParentFdoCapabilities @ 0x140027584 (GetParentFdoCapabilities.c)
 *     SetFunctionHandleData @ 0x140027BEC (SetFunctionHandleData.c)
 *     UnregisterCompositeDevice @ 0x140027D28 (UnregisterCompositeDevice.c)
 *     CallNextDriverSync @ 0x140027F40 (CallNextDriverSync.c)
 *     RegisterCompositeDevice @ 0x140029C38 (RegisterCompositeDevice.c)
 *     IsFunctionRemoteWakeCapable @ 0x140029DC4 (IsFunctionRemoteWakeCapable.c)
 *     QueryFunctionPdoID @ 0x14002DED8 (QueryFunctionPdoID.c)
 * Callees:
 *     SetCompletionRoutine @ 0x140004A0C (SetCompletionRoutine.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     WaitForSignal @ 0x140028714 (WaitForSignal.c)
 */

__int64 __fastcall CallDriverSync(PDEVICE_OBJECT DeviceObject, PIRP Irp, char a3, _DEVICE_OBJECT *a4)
{
  NTSTATUS v8; // ebx
  int v9; // edx
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-28h] BYREF
  struct _KEVENT Object; // [rsp+48h] [rbp-20h] BYREF

  memset(&Object, 0, sizeof(Object));
  KeInitializeEvent(&Object, NotificationEvent, 0);
  SetCompletionRoutine(g_RecorderLog, a4, Irp, (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine, &Object);
  v8 = IofCallDriver(DeviceObject, Irp);
  if ( v8 == 259 )
  {
    if ( !a3 )
    {
      WaitForSignal(&Object);
      return (unsigned int)Irp->IoStatus.Status;
    }
    Timeout.QuadPart = -50000000LL;
    v8 = KeWaitForSingleObject(&Object, Executive, 0, 0, &Timeout);
    if ( v8 == 258 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 2;
        WPP_RECORDER_SF_d(g_RecorderLog, v9, 8, 10, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids, 5000);
      }
      DbgPrint("USBCCGP: CallDriverSync timed out after %d ms\n", 5000);
      if ( IoCancelIrp(Irp) )
      {
        v8 = -1073741823;
        Irp->IoStatus.Status = -1073741823;
      }
      WaitForSignal(&Object);
    }
  }
  if ( v8 >= 0 )
    return (unsigned int)Irp->IoStatus.Status;
  return (unsigned int)v8;
}
