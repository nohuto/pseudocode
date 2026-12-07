/*
 * XREFs of VidSchiSetTransferContextRunningTime
 * Callers:
 *     ?VidSchiSelectContextFromThisPriority@@YAPEAU_VIDSCH_CONTEXT@@PEAU_VIDSCH_NODE@@K_N@Z
 *     VidSchiDrainContextFromWorkerThread
 *     VidSchiIsQuantumLeft
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiProcessDpcPreemptedPacket
 *     VidSchiRun_PriorityTable
 * Callees:
 *     ?VidSchiFlushGpuWorkEntries@@YAXPEAU_VIDSCH_CONTEXT@@@Z
 *     VidSchiIncrementContextReference
 *     VidSchiInterlockedRemoveHeadListIfExist
 */

void __fastcall VidSchiSetTransferContextRunningTime(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  _QWORD *v10; // rdx
  __int64 v11; // r8
  _QWORD *v12; // rax
  KSPIN_LOCK *v13; // r13
  _QWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  void *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  _QWORD *v20; // rdx
  _QWORD *v21; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-78h] BYREF
  __int128 v23; // [rsp+38h] [rbp-60h]
  __int64 v24; // [rsp+48h] [rbp-50h]
  __int128 v25; // [rsp+50h] [rbp-48h]
  __int64 v26; // [rsp+60h] [rbp-38h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a3 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 24LL) + 2016LL), &LockHandle);
  }
  if ( (*(_DWORD *)(a1 + 192) & 2) == 0 )
  {
    if ( a2 )
    {
      VidSchiIncrementContextReference(a2);
    }
    v6 = *(_QWORD *)(a1 + 504);
    if ( !v6
      || (v7 = *(_QWORD *)(*(_QWORD *)(v6 + 96) + 24LL),
          v24 = 0LL,
          v23 = 0LL,
          _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 72), 0xFFFFFFFF) != 1) )
    {
      *(_QWORD *)(a1 + 504) = a2;
      goto LABEL_4;
    }
    v8 = *(_QWORD *)(v6 + 96);
    if ( *(_QWORD *)(v8 + 224) == v6 )
    {
      *(_QWORD *)(v8 + 224) = 0LL;
    }
    v9 = *(_QWORD *)(v6 + 8);
    if ( *(_QWORD *)(v9 + 8) == v6 + 8 )
    {
      v10 = *(_QWORD **)(v6 + 16);
      if ( *v10 == v6 + 8 )
      {
        *v10 = v9;
        *(_QWORD *)(v9 + 8) = v10;
        v11 = *(_QWORD *)(v6 + 24);
        if ( *(_QWORD *)(v11 + 8) == v6 + 24 )
        {
          v12 = *(_QWORD **)(v6 + 32);
          if ( *v12 == v6 + 24 )
          {
            v13 = (KSPIN_LOCK *)(v7 + 2024);
            *v12 = v11;
            *(_QWORD *)(v11 + 8) = v12;
            while ( 1 )
            {
              v14 = VidSchiInterlockedRemoveHeadListIfExist(v13, (_QWORD **)(v6 + 720), (_DWORD *)(v6 + 736));
              if ( !v14 )
              {
                break;
              }
              ExFreePoolWithTag(v14 - 1, 0);
            }
            if ( (*(_DWORD *)(v6 + 112) & 0x100) != 0 )
            {
              while ( 1 )
              {
                v21 = VidSchiInterlockedRemoveHeadListIfExist(v13, (_QWORD **)(v6 + 744), (_DWORD *)(v6 + 760));
                if ( !v21 )
                {
                  break;
                }
                ExFreePoolWithTag(v21 - 1, 0);
              }
            }
            if ( bTracingEnabled )
            {
              VidSchiFlushGpuWorkEntries((struct _VIDSCH_CONTEXT *)v6, v15, v16);
            }
            v17 = *(void **)(v6 + 1000);
            if ( v17 )
            {
              ExFreePoolWithTag(v17, 0);
            }
            v18 = *(_QWORD *)(v6 + 104);
            v25 = 0LL;
            v26 = 0LL;
            if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v18 + 32), 0xFFFFFFFFFFFFFFFFuLL) != 1 )
            {
              goto LABEL_28;
            }
            v19 = *(_QWORD *)(v18 + 112);
            if ( *(_QWORD *)(v19 + 8) == v18 + 112 )
            {
              v20 = *(_QWORD **)(v18 + 120);
              if ( *v20 == v18 + 112 )
              {
                *v20 = v19;
                *(_QWORD *)(v19 + 8) = v20;
                ExFreePoolWithTag((PVOID)v18, 0);
LABEL_28:
                ExFreePoolWithTag((PVOID)v6, 0);
                *(_QWORD *)(a1 + 504) = a2;
                goto LABEL_4;
              }
            }
          }
        }
      }
    }
    __fastfail(3u);
  }
LABEL_4:
  if ( !a3 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
