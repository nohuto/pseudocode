/*
 * XREFs of VidSchiUnwaitMonitoredFences
 * Callers:
 *     ?SetToAlwaysSignaled@_VIDSCH_SYNC_OBJECT@@QEAAXPEAVHwQueueStagingList@@_N@Z
 *     ?UnwaitFencesFromNativeFenceSignaledDpc@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_NODE@@PEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?VidSchiSignalSyncObjectsFromCpu@@YAJPEAVHwQueueStagingList@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KPEAPEAUVIDSCH_HW_QUEUE@@@Z
 *     VidSchiCompleteSignalSyncObject
 *     VidSchiProcessCrossAdapterSignaledSyncObjects
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiProcessMonitoredFenceSignaledDpc
 *     VidSchiRundownMonitoredFenceCpuWaiters
 *     VidSchSubmitWaitFromCpu
 * Callees:
 *     ?UnblockCpuWaiter@@YA_NPEAUVIDSCH_CPU_WAITER@@PEAU_VIDSCH_SYNC_OBJECT@@PEA_K@Z
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiReleaseSyncObjectReference
 *     VidSchiSubmitPresentHistoryToken
 *     VidSchiUnblockUnorderedWaitQueuePacket
 *     VidSchiUnwaitWaitQueuePacket
 *     VidSchUnwaitFlipQueue
 */

void __fastcall VidSchiUnwaitMonitoredFences(HwQueueStagingList *this, __int64 a2, struct VIDSCH_HW_QUEUE **a3)
{
  _QWORD *v3; // r15
  _QWORD *v5; // rsi
  char *v8; // rdi
  _QWORD *v9; // rsi
  char *v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  unsigned __int64 *v14; // rax
  unsigned __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 v17; // r8
  __int64 v18; // rbp
  _QWORD *v19; // rbp
  _QWORD *v20; // rbp
  _QWORD *v21; // r12
  __int64 v22; // rdi
  unsigned __int64 v23; // r8
  unsigned __int64 *v24; // rax
  unsigned __int64 v25; // rcx
  __int64 *v26; // rax
  __int64 v27; // r8
  __int64 v28; // rcx
  _QWORD *v29; // rax

  v3 = (_QWORD *)(a2 + 888);
  v5 = *(_QWORD **)(a2 + 888);
  while ( v5 != v3 )
  {
    v11 = (__int64)(v5 - 37);
    v5 = (_QWORD *)*v5;
    v12 = *(_QWORD *)(v11 + 288);
    v13 = *(_QWORD *)(v11 + 328);
    if ( *(_BYTE *)(v12 + 29) )
    {
      goto LABEL_16;
    }
    if ( *(_DWORD *)(v12 + 48) == 6 )
    {
      v15 = *(_QWORD *)(*(unsigned int *)(v12 + 80) + *(_QWORD *)(*(_QWORD *)(v12 + 64) + 192LL));
      goto LABEL_15;
    }
    v14 = *(unsigned __int64 **)(v12 + 72);
    if ( *(_BYTE *)(v12 + 30) )
    {
      v15 = *v14;
LABEL_15:
      if ( v15 >= v13 )
      {
        goto LABEL_16;
      }
    }
    else if ( *(_DWORD *)v14 - (int)v13 >= 0 )
    {
LABEL_16:
      if ( *(_DWORD *)(v12 + 48) == 6 )
      {
        v17 = *(_QWORD *)(*(unsigned int *)(v12 + 80) + *(_QWORD *)(*(_QWORD *)(v12 + 64) + 192LL));
      }
      else
      {
        v16 = *(__int64 **)(v12 + 72);
        if ( *(_BYTE *)(v12 + 30) )
        {
          v17 = *v16;
        }
        else
        {
          v17 = *(unsigned int *)v16;
        }
      }
      WdLogSingleEntry4(4LL, v12, v17, *(_QWORD *)(v11 + 328), *(unsigned __int8 *)(v12 + 29));
      v18 = *(_QWORD *)(v11 + 88);
      WdLogGlobalForLineNumber = 27406;
      if ( v18 )
      {
        v19 = *(_QWORD **)(v18 + 104);
      }
      else
      {
        v19 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v11 + 96) + 40LL) + 8LL);
      }
      if ( (*(_DWORD *)(v11 + 280) & 4) != 0 )
      {
        VidSchiUnblockUnorderedWaitQueuePacket(this, v11, 0LL);
      }
      VidSchiUnwaitWaitQueuePacket(this, v11, 0LL, a3);
      VidSchiCheckPendingDeviceCommand(v19);
    }
  }
  v8 = *(char **)(a2 + 904);
  while ( v8 != (char *)(a2 + 904) )
  {
    v10 = v8;
    v8 = *(char **)v8;
    UnblockCpuWaiter(v10, 0LL, 0LL);
  }
  v9 = *(_QWORD **)(a2 + 920);
  while ( v9 != (_QWORD *)(a2 + 920) )
  {
    v20 = v9 - 3;
    v21 = v9;
    v22 = *(v9 - 2);
    v9 = (_QWORD *)*v9;
    v23 = v20[2];
    if ( !*(_BYTE *)(v22 + 29) )
    {
      if ( *(_DWORD *)(v22 + 48) != 6 )
      {
        v24 = *(unsigned __int64 **)(v22 + 72);
        if ( *(_BYTE *)(v22 + 30) )
        {
          v25 = *v24;
LABEL_32:
          if ( v25 < v23 )
          {
            continue;
          }
        }
        else if ( *(_DWORD *)v24 - (int)v23 < 0 )
        {
          continue;
        }
        if ( !*(_BYTE *)(v22 + 29) )
        {
          goto LABEL_34;
        }
        goto LABEL_43;
      }
      v25 = *(_QWORD *)(*(unsigned int *)(v22 + 80) + *(_QWORD *)(*(_QWORD *)(v22 + 64) + 192LL));
      goto LABEL_32;
    }
LABEL_43:
    *((_DWORD *)v20 + 11) |= 1u;
LABEL_34:
    if ( *(_DWORD *)(v22 + 48) == 6 )
    {
      v27 = *(_QWORD *)(*(unsigned int *)(v22 + 80) + *(_QWORD *)(*(_QWORD *)(v22 + 64) + 192LL));
    }
    else
    {
      v26 = *(__int64 **)(v22 + 72);
      if ( *(_BYTE *)(v22 + 30) )
      {
        v27 = *v26;
      }
      else
      {
        v27 = *(unsigned int *)v26;
      }
    }
    WdLogSingleEntry4(4LL, v22, v27, v20[2], *(unsigned __int8 *)(v22 + 29));
    WdLogGlobalForLineNumber = 27468;
    VidSchiSubmitPresentHistoryToken(this, 0LL, v20 + 5, 0LL, a2);
    v28 = *v21;
    if ( *(_QWORD **)(*v21 + 8LL) != v21 || (v29 = (_QWORD *)v21[1], (_QWORD *)*v29 != v21) )
    {
      __fastfail(3u);
    }
    *v29 = v28;
    *(_QWORD *)(v28 + 8) = v29;
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(a2 + 944), v20);
    --*(_DWORD *)(v22 + 44);
    VidSchiReleaseSyncObjectReference((char *)v22);
  }
  if ( *(_DWORD *)(a2 + 868) )
  {
    VidSchUnwaitFlipQueue(this, a2);
  }
}
