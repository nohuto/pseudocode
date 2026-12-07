/*
 * XREFs of DpiFdoRebootForSurpriseRemoval
 * Callers:
 *     DpiFdoHandleDevicePower
 *     DpiFdoSetAdapterPowerState
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiFdoRebootForSurpriseRemoval(_DEVICE_OBJECT *a1, unsigned int a2)
{
  unsigned int *DeviceExtension; // rsi
  __int64 v3; // rdi
  _IO_WORKITEM *WorkItem; // rax
  unsigned int v5; // ebx

  DeviceExtension = (unsigned int *)a1->DeviceExtension;
  byte_14016AE9B = 1;
  v3 = a2;
  WorkItem = IoAllocateWorkItem(a1);
  if ( WorkItem )
  {
    v5 = 0;
    IoQueueWorkItemEx(WorkItem, DpiFdoRebootWorkItem, DelayedWorkQueue, (PVOID)(unsigned int)v3);
  }
  else
  {
    v5 = -1073741670;
    WdLogSingleEntry1(6LL, -1073741670LL);
    WdLogGlobalForLineNumber = 13743;
    WdLogSingleEntry5(0LL, 275LL, 25LL, v3, DeviceExtension[281], DeviceExtension[282]);
    WdLogGlobalForLineNumber = 13747;
  }
  return v5;
}
