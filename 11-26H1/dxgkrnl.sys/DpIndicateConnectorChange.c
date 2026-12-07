/*
 * XREFs of DpIndicateConnectorChange
 * Callers:
 *     ?DmmHandleSetTimingsResult@@YAXPEAXPEAU_DMM_SET_TIMING_RESULT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DpiFdoHandleDisplayDetectControl
 *     DpiFdoQueueConnectionChangePackage
 * Callees:
 *     <none>
 */

__int64 __fastcall DpIndicateConnectorChange(PDEVICE_OBJECT DeviceObject)
{
  char *DeviceExtension; // rbx
  unsigned int v3; // edi
  char v4; // bp
  KIRQL CurrentIrql; // al
  KSPIN_LOCK *v6; // rcx
  char v7; // r14
  _IO_WORKITEM *WorkItem; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( DeviceObject )
  {
    DeviceExtension = (char *)DeviceObject->DeviceExtension;
    if ( DeviceExtension && *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 2 )
    {
      v3 = 0;
      v4 = 0;
      CurrentIrql = KeGetCurrentIrql();
      v6 = (KSPIN_LOCK *)(DeviceExtension + 3656);
      if ( CurrentIrql >= 2u )
      {
        v7 = 0;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v6, &LockHandle);
      }
      else
      {
        v7 = 1;
        KeAcquireInStackQueuedSpinLock(v6, &LockHandle);
      }
      if ( (*((_DWORD *)DeviceExtension + 913) & 2) == 0 )
      {
        v4 = 1;
        KeClearEvent((PRKEVENT)(DeviceExtension + 3664));
      }
      *((_DWORD *)DeviceExtension + 913) |= 1u;
      if ( v7 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      else
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( v4 )
      {
        WorkItem = IoAllocateWorkItem(DeviceObject);
        if ( WorkItem )
        {
          IoQueueWorkItemEx(WorkItem, DpiIndicateConnectorChangeWorkItem, DelayedWorkQueue, 0LL);
        }
        else
        {
          WdLogSingleEntry1(6LL, 0LL);
          WdLogGlobalForLineNumber = 1524;
        }
      }
    }
    else
    {
      v3 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1469;
    }
  }
  else
  {
    v3 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1456;
  }
  return v3;
}
