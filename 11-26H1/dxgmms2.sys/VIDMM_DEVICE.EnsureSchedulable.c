/*
 * XREFs of ?EnsureSchedulable@VIDMM_DEVICE@@QEAAX_N@Z
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?SuspendResume@VIDMM_DEVICE@@QEAAX_N0@Z
 *     ?VidMmEnsureDeviceSchedulable@@YAXPEAVVIDMM_DEVICE@@_N@Z
 *     ?VidMmFlushPagingQueue@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@@Z
 *     VidSchiSubmitCommandPacketToHwQueue
 *     VidSchiSubmitCommandPacketToQueue
 *     VidSchiSubmitCommandPacketToQueueDirectSubmitAware
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?RemoveFromPenaltyBoxByListEntry@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?VidMmNotifyTaskWork@@YA_NPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_SCHCLASS@@PEAUVIDMM_TASK@@K@Z
 *     ?VidMmSwapSuspendList@@YAXPEAUVIDMM_WORKER_THREAD2@@PEAVVIDMM_DEVICE@@W4VIDMM_PENALTY_BOX_BAND@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_DEVICE::EnsureSchedulable(VIDMM_DEVICE *this, char a2)
{
  __int64 v3; // rcx
  DXGPUSHLOCK *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  VIDMM_GLOBAL *v8; // rcx
  __int64 v9; // r8
  __int64 *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 **v13; // rcx
  __int64 v14; // rsi
  _BYTE v15[40]; // [rsp+50h] [rbp-28h] BYREF

  if ( !a2 || *((_BYTE *)this + 56) )
  {
    *((_BYTE *)this + 56) = 1;
    v3 = *(_QWORD *)this;
    v4 = (DXGPUSHLOCK *)(v3 + 45016);
    if ( (*(_BYTE *)(v3 + 41081) & 0x10) != 0 )
    {
      v14 = *(_QWORD *)v3;
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v15,
        (struct _KTHREAD **)(v3 + 45016));
      if ( (*((_BYTE *)this + 312) & 7) == 4 )
      {
        VidMmSwapSuspendList(v14, (__int64)this, 1u);
        VidMmNotifyTaskWork(
          (struct VIDMM_WORKER_THREAD2 *)v14,
          (struct VIDMM_SCHCLASS *)(v14 + 5472),
          (VIDMM_DEVICE *)((char *)this + 320),
          1u);
      }
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15);
    }
    else
    {
      if ( v3 != -45016 && *(struct _KTHREAD **)(v3 + 45024) == KeGetCurrentThread() )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1510;
        DxgkLogInternalTriageEvent(
          v5,
          262146LL,
          v6,
          (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
          1510LL,
          0LL,
          0LL,
          0LL);
      }
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v4, 0) )
      {
        DXGPUSHLOCK::LogEvent(v4, v7, v9);
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v4, 0);
      }
      *((_QWORD *)v4 + 1) = KeGetCurrentThread();
      if ( (*((_BYTE *)this + 312) & 7) == 4 )
      {
        VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v8, (struct _LIST_ENTRY *)((char *)this + 184));
        *((_BYTE *)this + 312) &= 0xF8u;
        v11 = *(_QWORD *)this;
        v12 = *(_QWORD *)this + 45080LL;
        v13 = *(__int64 ***)(*(_QWORD *)this + 45088LL);
        if ( *v13 != (__int64 *)v12 )
        {
          __fastfail(3u);
        }
        *v10 = v12;
        v10[1] = (__int64)v13;
        *v13 = v10;
        *(_QWORD *)(v12 + 8) = v10;
        KeSetEvent(*(PRKEVENT *)(*(_QWORD *)v11 + 24LL), 0, 0);
        *((_BYTE *)this + 312) = *((_BYTE *)this + 312) & 0xF8 | 3;
        KeSetEvent(*(PRKEVENT *)(**(_QWORD **)this + 24LL), 0, 0);
      }
      *((_QWORD *)v4 + 1) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v4, 0);
      KeLeaveCriticalRegion();
    }
  }
}
