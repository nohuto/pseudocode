/*
 * XREFs of ?IterateDirectFlipAllocationFromRequestedPinnedList@DXGDEVICE@@AEAAPEAVDXGALLOCATION@@IPEAIPEAE@Z
 * Callers:
 *     ?UnpinAllDirectFlipAllocations@DXGDEVICE@@QEAAJIHPEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DxgkReferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?DxgkReferenceDxgResource@@YAXPEAVDXGRESOURCE@@@Z
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

struct DXGALLOCATION *__fastcall DXGDEVICE::IterateDirectFlipAllocationFromRequestedPinnedList(
        struct _KTHREAD **this,
        unsigned int a2,
        unsigned int *a3,
        unsigned __int8 *a4)
{
  __int64 v4; // rbp
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // r9d
  unsigned int v11; // ecx
  unsigned int v12; // r8d
  unsigned __int64 *v14; // rcx
  struct _KTHREAD *v15; // r10
  __int64 v16; // rbx
  char v17[8]; // [rsp+50h] [rbp-68h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-60h]
  int v19; // [rsp+60h] [rbp-58h]

  v4 = a2;
  v19 = 0;
  PushLock = (PULONG_PTR)(this + 46);
  if ( this != (struct _KTHREAD **)-368LL && this[47] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1510LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx(PushLock, 0) )
  {
    DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)PushLock, v8, v9);
    ExAcquirePushLockExclusiveEx(PushLock, 0);
  }
  PushLock[1] = (unsigned __int64)KeGetCurrentThread();
  v19 = 2;
  if ( *a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9724;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE == *ReachedEnd", 9724LL, 0LL, 0LL, 0LL, 0LL);
  }
  v10 = *((_DWORD *)this + v4 + 362);
  v11 = *a3;
  if ( *a3 < v10 )
  {
    v15 = this[v4 + 165];
    while ( 1 )
    {
      v12 = v11;
      if ( *((_QWORD *)v15 + v11) )
      {
        break;
      }
      *a3 = ++v11;
      v12 = v11;
      if ( v11 >= v10 )
      {
        goto LABEL_10;
      }
    }
  }
  else
  {
    v12 = *a3;
LABEL_10:
    if ( v12 == v10 )
    {
      *a4 = 1;
      v14 = PushLock;
      v19 = 0;
      PushLock[1] = 0LL;
      ExReleasePushLockExclusiveEx(v14, 0);
      KeLeaveCriticalRegion();
      return 0LL;
    }
  }
  v16 = *((_QWORD *)this[v4 + 165] + v12);
  if ( !v16 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9739;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL != pAllocation", 9739LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *a3 != ((*(_DWORD *)(v16 + 72) >> 1) & 0x3FF) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9740;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"*Iterator == pAllocation->m_DirectFlipIndex",
      9740LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*((_DWORD *)this + v4 + 378) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9741;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"0 != m_DirectFlipAllocationCount[VidPnSourceId]",
      9741LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_DWORD *)this + v4 + 362) == ++*a3 )
  {
    *a4 = 1;
  }
  if ( !*(_QWORD *)(v16 + 40) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9756;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"NULL != pAllocation->m_pOwningResource",
      9756LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DxgkReferenceDxgAllocation((_EX_RUNDOWN_REF *)v16);
  DxgkReferenceDxgResource(*(_EX_RUNDOWN_REF **)(v16 + 40));
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17);
  return (struct DXGALLOCATION *)v16;
}
