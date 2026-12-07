/*
 * XREFs of VidSchFlushAdapter
 * Callers:
 *     VidSchiHandleControlEvent
 *     VidSchTerminateAdapter
 * Callees:
 *     ??$VidSchRundownUnorderedWaiter@U_VIDSCH_GLOBAL@@@@YAJPEAU_VIDSCH_GLOBAL@@0W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ?VidSchiProcessCrossAdapterSignaledSyncObjectsFromPassiveLevel@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 *     ?VidSchRundownUnorderedWaiterGlobal@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchiBlockDriverCallback
 *     VidSchiCancelDelayTimerDevice
 *     VidSchiCleanupQueuedCommand
 *     VidSchiClearFlipDevice
 *     VidSchiCompleteAllPendingCommand
 *     VidSchiGetSchedulerStatus
 *     VidSchiHandleControlEvent
 *     VidSchiInterlockedReadUlong
 *     VidSchiRequestSchedulerStatus
 *     VidSchIsTDRPending
 *     VidSchIsWorkerThread
 *     VidSchiUnlinkCrossAdapterSyncObjects
 *     VidSchiUnwaitAllContexts
 *     VidSchiWaitFlushCompletion
 *     VidSchiWaitForEmptyHwQueue
 *     VidSchResumeAdapter
 */

__int64 __fastcall VidSchFlushAdapter(struct _VIDSCH_GLOBAL *a1, int a2)
{
  unsigned int v2; // edi
  int v5; // r12d
  __int64 v6; // rcx
  __int64 v7; // r8
  struct _KTHREAD *CurrentThread; // rax
  _DWORD *v10; // r14
  struct _VIDSCH_GLOBAL *i; // r14
  int v12; // eax
  __int64 v13; // rcx
  _QWORD v14[20]; // [rsp+58h] [rbp-59h] BYREF

  v2 = 0;
  v5 = 0;
  if ( a1 )
  {
    if ( a2 == 17 )
    {
      CurrentThread = KeGetCurrentThread();
      if ( CurrentThread != *((struct _KTHREAD **)a1 + 23) && CurrentThread != *((struct _KTHREAD **)a1 + 24) )
      {
        *((_BYTE *)a1 + 3284) |= 3u;
      }
    }
    if ( VidSchIsWorkerThread((__int64)a1) )
    {
      if ( a2 )
      {
        if ( VidSchIsTDRPending((__int64)a1) )
        {
          v10 = (_DWORD *)((char *)a1 + 3260);
          if ( *((_DWORD *)a1 + 815) == 3 )
          {
            VidSchiBlockDriverCallback((__int64)a1);
            *((_DWORD *)a1 + 11) = 23;
            RtlClearAllBitsEx((PRTL_BITMAP_EX)((char *)a1 + 648));
            VidSchiCompleteAllPendingCommand((__int64)a1);
          }
        }
        else
        {
          VidSchiWaitForEmptyHwQueue((__int64)a1);
          v10 = (_DWORD *)((char *)a1 + 3260);
        }
        if ( a2 == 17 || *v10 == 3 )
        {
          VidSchiUnlinkCrossAdapterSyncObjects((__int64)a1);
          VidSchiProcessCrossAdapterSignaledSyncObjectsFromPassiveLevel(a1);
        }
        VidSchRundownUnorderedWaiterGlobal(a1);
        for ( i = (struct _VIDSCH_GLOBAL *)*((_QWORD *)a1 + 45);
              i != (struct _VIDSCH_GLOBAL *)((char *)a1 + 360);
              i = *(struct _VIDSCH_GLOBAL **)i )
        {
          VidSchiCancelDelayTimerDevice(0LL, (__int64)i - 112);
        }
        VidSchResumeAdapter((__int64)a1, 0);
        VidSchiUnwaitAllContexts((__int64)a1);
        VidSchiClearFlipDevice(a1, 0LL, 9, 0xFFFFFFFD, 0);
        VidSchiCleanupQueuedCommand((__int64)a1);
        v12 = *((_DWORD *)a1 + 95);
        if ( v12 != 2 && v12 != 3 )
        {
          VidSchiHandleControlEvent(a1);
        }
      }
    }
    else if ( *(_BYTE *)(*((_QWORD *)a1 + 1) + 1025LL) || *(_DWORD *)(*((_QWORD *)a1 + 2) + 200LL) == 6 )
    {
      v5 = VidSchiRequestSchedulerStatus((__int64)a1, 3, 1);
    }
    else if ( (unsigned int)VidSchiGetSchedulerStatus((__int64)a1) == 1 )
    {
      v5 = VidSchRundownUnorderedWaiter<_VIDSCH_GLOBAL>(v13, (__int64)a1, a2);
      if ( v5 >= 0 && (a2 & 1) != 0 )
      {
        if ( VidSchIsTDRPending((__int64)a1) || a2 == 17 )
        {
          VidSchiUnwaitAllContexts((__int64)a1);
        }
        memset(v14, 0, sizeof(v14));
        if ( *((_DWORD *)a1 + 197) )
        {
          LODWORD(v14[4]) |= 0x10u;
          v14[5] = (char *)a1 + 788;
          LODWORD(v14[2]) = 1;
          VidSchiWaitFlushCompletion((__int64)a1, (__int64)v14, 0x1Au);
        }
        if ( *((_DWORD *)a1 + 200) )
        {
          memset(v14, 0, sizeof(v14));
          LODWORD(v14[4]) |= 0x10u;
          LODWORD(v14[2]) = 3;
          v14[5] = (char *)a1 + 800;
          VidSchiWaitFlushCompletion((__int64)a1, (__int64)v14, 0x19u);
        }
        if ( a2 != 5 )
        {
          VidSchiClearFlipDevice(a1, 0LL, 9, 0xFFFFFFFD, 0);
          VidSchiInterlockedReadUlong((KSPIN_LOCK *)a1 + 255, (_DWORD *)a1 + 200);
        }
      }
    }
    LOBYTE(v2) = a2 == 17;
    _InterlockedOr((volatile signed __int32 *)a1 + 1767, v2);
    return (unsigned int)v5;
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1905;
    DxgkLogInternalTriageEvent(
      v6,
      0x40000LL,
      v7,
      (__int64)L"NULL pointer in pVidSchGlobal, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
