/*
 * XREFs of ?NotifyMultiPlaneOverlayDisable@DXGADAPTER@@QEAAXI@Z
 * Callers:
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     DxgkMultiPlaneOverlayDisabledCB
 * Callees:
 *     ?HandleAdapterMultiPlaneDisableEvent@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::NotifyMultiPlaneOverlayDisable(DXGADAPTER *this, int a2)
{
  _QWORD *Pool2; // rax
  void *v5; // rbx
  KIRQL CurrentIrql; // al
  _DEVICE_OBJECT *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  _IO_WORKITEM *WorkItem; // rdi

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'KgxD');
  v5 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = this;
    *((_DWORD *)Pool2 + 2) = a2;
    *((_DWORD *)Pool2 + 3) = PsGetCurrentProcessSessionId();
    CurrentIrql = KeGetCurrentIrql();
    v7 = (_DEVICE_OBJECT *)*((_QWORD *)this + 27);
    if ( CurrentIrql >= 2u )
    {
      WorkItem = IoAllocateWorkItem(v7);
      if ( WorkItem )
      {
        WdLogSingleEntry0(4LL);
        WdLogGlobalForLineNumber = 2521;
        IoQueueWorkItemEx(WorkItem, (PIO_WORKITEM_ROUTINE_EX)HandleAdapterMultiPlaneDisableEvent, DelayedWorkQueue, v5);
      }
      else
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 2517;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Can't allocate memory to hold IO work item.",
          2517LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      HandleAdapterMultiPlaneDisableEvent(v7, (__int64 *)v5, 0LL);
    }
  }
  else
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2497;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        2497LL,
        v8,
        v9,
        0LL,
        1,
        -1,
        L"Cannot allocate memory for teardown event structure",
        193,
        0,
        0,
        0,
        0);
    }
  }
}
