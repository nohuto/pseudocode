/*
 * XREFs of ?QueueSerializedWorkItem@CSERIALIZEDWORKQUEUE@@QEAAJP6AXPEAX@Z0@Z
 * Callers:
 *     ?CloseConsumerResources@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 *     ?CreateTtmDevice@DXGSESSIONMGR@@QEAAJW4TTM_DEVICE_TYPE@@PEAU_DEVICE_OBJECT@@PEAVDXGADAPTER@@IKPEBGPEAPEAX@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DestroyTtmDevice@DXGSESSIONMGR@@QEAAXPEAX@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CSERIALIZEDWORKQUEUE::QueueSerializedWorkItem(
        CSERIALIZEDWORKQUEUE ***this,
        void (*a2)(void *),
        void *a3)
{
  CSERIALIZEDWORKQUEUE *v6; // rax
  CSERIALIZEDWORKQUEUE *v7; // rdi
  unsigned int v8; // esi
  _IO_WORKITEM *WorkItem; // rax
  CSERIALIZEDWORKQUEUE **v11; // rax

  v6 = (CSERIALIZEDWORKQUEUE *)operator new(0x20uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 2) = a2;
    *((_QWORD *)v6 + 3) = a3;
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)this);
    v11 = this[7];
    if ( *v11 != (CSERIALIZEDWORKQUEUE *)(this + 6) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v7 = this + 6;
    v8 = 0;
    *((_QWORD *)v7 + 1) = v11;
    *v11 = v7;
    this[7] = (CSERIALIZEDWORKQUEUE **)v7;
    if ( !*((_BYTE *)this + 64) )
    {
      WorkItem = IoAllocateWorkItem(g_pDriverObject);
      if ( WorkItem )
      {
        IoQueueWorkItemEx(WorkItem, CSERIALIZEDWORKQUEUE::SerializedQueueWorker, DelayedWorkQueue, this);
      }
      else
      {
        v8 = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 1907;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate work item for serialized work queue, returning 0x%I64x.",
          -1073741801LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)this);
  }
  else
  {
    v8 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 1875;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate serialized work item entry, returning 0x%I64x.",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return v8;
}
