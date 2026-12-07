/*
 * XREFs of DpExcludeAdapterAccess
 * Callers:
 *     <none>
 * Callees:
 *     DxgkIsAdapterCoreSyncAcquired
 */

__int64 __fastcall DpExcludeAdapterAccess(PDEVICE_OBJECT DeviceObject, int a2, __int64 a3, __int64 a4)
{
  PVOID DeviceExtension; // rdi
  unsigned __int32 v9; // ebx
  int v10; // r14d
  PIO_WORKITEM WorkItem; // rbp
  _QWORD *Pool2; // rsi
  NTSTATUS v13; // eax
  _KEVENT Event; // [rsp+30h] [rbp-58h] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( !DeviceObject || !a3 )
  {
    v9 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 564;
    return v9;
  }
  DeviceExtension = DeviceObject->DeviceExtension;
  if ( !DeviceExtension || *((_DWORD *)DeviceExtension + 4) != 1953656900 || *((_DWORD *)DeviceExtension + 5) != 2 )
  {
    v9 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 582;
    return v9;
  }
  if ( !KeGetCurrentIrql() )
  {
    if ( ((*((_DWORD *)DeviceExtension + 1030) - 1) & 0xFFFFFFFB) == 0 )
    {
      v9 = -1073741661;
      WdLogSingleEntry1(2LL, -1073741661LL);
      WdLogGlobalForLineNumber = 619;
      return v9;
    }
    v10 = a2 & 2;
    if ( (a2 & 2) != 0 && ((a2 & 1) != 0 || !DxgkIsAdapterCoreSyncAcquired(*((DXGADAPTER **)DeviceExtension + 504), 2)) )
    {
      v9 = -1073741637;
      WdLogSingleEntry1(2LL, -1073741637LL);
      WdLogGlobalForLineNumber = 639;
      return v9;
    }
    if ( (a2 & 4) != 0 && (!*((_QWORD *)DeviceExtension + 378) || !*((_QWORD *)DeviceExtension + 379)) )
    {
      v9 = -1073741637;
      WdLogSingleEntry1(3LL, (__int64)DeviceExtension);
      WdLogGlobalForLineNumber = 657;
      return v9;
    }
    WorkItem = IoAllocateWorkItem(DeviceObject);
    if ( !WorkItem )
    {
      v9 = -1073741670;
      WdLogSingleEntry1(6LL, -1073741670LL);
      WdLogGlobalForLineNumber = 676;
      return v9;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'trpD');
    if ( Pool2 )
    {
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      *Pool2 = a3;
      Pool2[1] = a4;
      *((_DWORD *)Pool2 + 4) = a2;
      Pool2[3] = (unsigned __int64)&Event & -(__int64)(v10 != 0);
      v13 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 2, WorkItem, File, 1u, 0x20u);
      v9 = v13;
      if ( v13 >= 0 )
      {
        IoQueueWorkItemEx(WorkItem, DpiFdoExcludeAdapterAccess, DelayedWorkQueue, Pool2);
        if ( !v10 )
        {
          return v9;
        }
        v9 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        if ( (v9 & 0x80000000) == 0 )
        {
          return v9;
        }
      }
      else
      {
        WdLogSingleEntry1(3LL, v13);
        WdLogGlobalForLineNumber = 717;
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    else
    {
      v9 = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 695;
    }
    IoFreeWorkItem(WorkItem);
    return v9;
  }
  v9 = -1073741811;
  if ( *(_DWORD *)(*((_QWORD *)DeviceObject->DeviceExtension + 5) + 28LL) >= 0x2003u )
  {
    WdLogSingleEntry3(0LL, 275LL, 21LL, -1073741811LL);
    WdLogGlobalForLineNumber = 595;
  }
  WdLogSingleEntry1(2LL, -1073741811LL);
  WdLogGlobalForLineNumber = 601;
  return v9;
}
