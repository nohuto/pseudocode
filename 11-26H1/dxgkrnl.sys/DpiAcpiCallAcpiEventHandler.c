/*
 * XREFs of DpiAcpiCallAcpiEventHandler
 * Callers:
 *     ?DpiAcpiEventCallback@@YAXPEAXK@Z
 *     ?DpiAcpiPowerStateCallback@@YAXPEAX00@Z
 *     DpiAcpiDockEventCallback
 *     DpiTryLidStateRecovery
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiAcpiCallAcpiEventHandler(PVOID Object, int a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rsi
  _QWORD *Pool2; // rdi
  _QWORD *v9; // rax
  int v10; // ebx

  v4 = a3;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'trpD');
  if ( Pool2 )
  {
    ObfReferenceObject(Object);
    Pool2[2] = Object;
    *((_DWORD *)Pool2 + 6) = a2;
    *((_DWORD *)Pool2 + 7) = v4;
    Pool2[4] = a4;
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)&dword_14016B020);
    qword_14016B058 = (__int64)KeGetCurrentThread();
    if ( a2 == 2 && (_DWORD)v4 == 4 )
    {
      ++dword_14016B070;
      KeClearEvent(&Event);
    }
    v9 = (_QWORD *)qword_14016B068;
    if ( *(__int64 **)qword_14016B068 != &qword_14016B060 )
    {
      __fastfail(3u);
    }
    v10 = 0;
    *Pool2 = &qword_14016B060;
    Pool2[1] = v9;
    *v9 = Pool2;
    qword_14016B068 = (__int64)Pool2;
    if ( !IoWorkItem )
    {
      IoWorkItem = IoAllocateWorkItem(g_pDriverObject);
      if ( IoWorkItem )
      {
        WdLogSingleEntry1(4LL, v4);
        WdLogGlobalForLineNumber = 139;
        IoQueueWorkItemEx(IoWorkItem, DpiAcpiHandleAcpiEventWork, DelayedWorkQueue, 0LL);
      }
      else
      {
        KeSetEvent(&Event, 0, 0);
        v10 = -1073741670;
        WdLogSingleEntry1(6LL, -1073741670LL);
        WdLogGlobalForLineNumber = 133;
      }
    }
    qword_14016B058 = 0LL;
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)&dword_14016B020);
    if ( v10 < 0 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  else
  {
    v10 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 94;
  }
  return (unsigned int)v10;
}
