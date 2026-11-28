/*
 * XREFs of HidpRemoteWakeComplete @ 0x1C000C5B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     GetDeviceRecorderLog @ 0x1C00060A0 (GetDeviceRecorderLog.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007080 (WPP_RECORDER_SF_qd_ea_1C0007080.c)
 *     memset @ 0x1C0007C80 (memset.c)
 *     HidpToggleRemoteWake @ 0x1C000C7B8 (HidpToggleRemoteWake.c)
 */

void __fastcall HidpRemoteWakeComplete(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        __int64 PowerState,
        char *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // edx
  int DeviceRecorderLog; // eax
  char v8; // dl
  int v9; // edx
  int v10; // r9d
  _QWORD *PoolWithTag; // rax
  _QWORD *v12; // rdi
  PIO_WORKITEM WorkItem; // rax
  NTSTATUS v14; // eax
  struct _IO_WORKITEM *v15; // rcx
  int v16; // eax
  int v17; // r9d
  char v18; // [rsp+30h] [rbp-18h]

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      7,
      10,
      (__int64)&WPP_530f40c3288a05c728b623ac89d8cc47_Traceguids);
  _InterlockedExchange64((volatile __int64 *)Context + 12, 0LL);
  _InterlockedExchange((volatile __int32 *)Context + 26, 0);
  Status = IoStatus->Status;
  if ( IoStatus->Status != -2147483631
    && Status != -1073741536
    && Status != -1073741436
    && Status != -1073741101
    && Status != -1072431071 )
  {
    if ( Status )
    {
      HidpToggleRemoteWake(Context, 0LL, PowerState);
    }
    else
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        DeviceRecorderLog = GetDeviceRecorderLog(*((_QWORD *)Context + 8));
        v18 = v8;
        LOBYTE(v9) = 5;
        WPP_RECORDER_SF_qd(
          DeviceRecorderLog,
          v9,
          7,
          v10,
          (__int64)&WPP_530f40c3288a05c728b623ac89d8cc47_Traceguids,
          *((_QWORD *)Context + 6),
          v18);
      }
      if ( Context[80] )
      {
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x20uLL, 0x43646948u);
        v12 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, 0x20uLL);
          WorkItem = IoAllocateWorkItem(*((PDEVICE_OBJECT *)Context + 6));
          v12[2] = WorkItem;
          if ( WorkItem )
          {
            v12[1] = Context;
            *v12 = 0LL;
            v14 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(Context + 16), v12, &File, 1u, 0x20u);
            v15 = (struct _IO_WORKITEM *)v12[2];
            if ( v14 < 0 )
            {
              IoFreeWorkItem(v15);
              ExFreePoolWithTag(v12, 0);
            }
            else
            {
              IoQueueWorkItem(v15, HidpCreateRemoteWakeIrpWorker, DelayedWorkQueue, v12);
            }
            goto LABEL_20;
          }
          ExFreePoolWithTag(v12, 0);
        }
        v16 = GetDeviceRecorderLog(*((_QWORD *)Context + 8));
        WPP_RECORDER_SF_(v16, 3, 7, v17, (__int64)&WPP_530f40c3288a05c728b623ac89d8cc47_Traceguids);
      }
    }
  }
LABEL_20:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      7,
      14,
      (__int64)&WPP_530f40c3288a05c728b623ac89d8cc47_Traceguids);
}
