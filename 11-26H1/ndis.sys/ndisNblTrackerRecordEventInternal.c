/*
 * XREFs of ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 * Callers:
 *     ?ndisDoLoopbackNetBufferList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER@@PEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisFilterIndicateReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMSendCompleteNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisMSendCompleteNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KPEAUNDIS_PCW_CONTEXT@@@Z
 *     ?ndisMSendNetBufferListsCompleteInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KE@Z
 *     ?ndisMTopReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisNblTrackerTransferOwnershipSingleNbl@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1E@Z
 *     ?ndisPendWorkOnSetBusyAsyncLocked@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@W4_NDIS_SS_BUSY_REASON@@PEAXKPEAPEAU_NET_BUFFER_LIST@@PEAU_LIST_ENTRY@@PEAE@Z
 *     ?ndisReplaySendNbls@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     ?ndisReturnNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisSortNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisWdfSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisWdfSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisXlateRecvNetBufferListsToPacketArray@@YAEPEAU_NDIS_NBLS_TO_PKT_ARRAY@@@Z
 *     ?ndisXlateRecvPacketArrayToNetBufferLists@@YAEPEAU_NDIS_PKT_ARRAY_TO_NBLS@@@Z
 *     ?ndisXlateReturnNetBufferListToPacket@@YAPEAU_NDIS_PACKET@@PEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisXlateReturnPacketToNetBufferList@@YAPEAU_NET_BUFFER_LIST@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisXlateSendCompleteNetBufferListToPacket@@YAXPEAU_NET_BUFFER_LIST@@PEAPEAU_NDIS_PACKET@@PEAH@Z
 *     ?ndisXlateSendCompletePacketToNetBufferList@@YAPEAU_NET_BUFFER_LIST@@PEAU_NDIS_PACKET@@H@Z
 *     ?ndisXlateSendNetBufferListsToPacketArray@@YAEPEAU_NDIS_NBLS_TO_PKT_ARRAY@@E@Z
 *     ?ndisXlateSendPacketArrayToNetBufferLists@@YAEPEAU_NDIS_PKT_ARRAY_TO_NBLS@@@Z
 *     NdisAllocateCloneNetBufferList
 *     NdisAllocateFragmentNetBufferList
 *     NdisAllocateNetBufferAndNetBufferList
 *     NdisAllocateNetBufferList
 *     ndisAllocateNetBufferListInternal
 *     NdisAllocateReassembledNetBufferList
 *     NdisFIndicateReceiveNetBufferLists
 *     NdisFreeCloneNetBufferList
 *     NdisFreeNetBufferList
 *     NdisFReturnNetBufferLists
 *     NdisFSendNetBufferLists
 *     NdisFSendNetBufferListsComplete
 *     NdisMIndicateReceiveNetBufferLists
 *     NdisMSendNetBufferListsComplete
 *     NdisNblTrackerRecordEvent
 *     NdisReturnNetBufferLists
 *     NdisSendNetBufferLists
 * Callees:
 *     ?ndisCaptureStackTrace@@YAKK@Z
 *     ?ndisIsPossibleSmuggling@@YAET_NDIS_NBL_TRACKER_OWNER@@0PEAX@Z
 *     ?ndisNblTrackerHitBreakNbl@@YAXPEAU_NET_BUFFER_LIST@@PEAXK@Z
 *     ?ndisReleaseStackTrace@@YAXK@Z
 */

void __fastcall ndisNblTrackerRecordEventInternal(
        struct _NET_BUFFER_LIST *a1,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned int a5)
{
  __int64 v5; // r14
  unsigned int v6; // edi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rsi
  struct _NET_BUFFER_LIST *v10; // r9
  struct _NET_BUFFER_LIST **v11; // r9
  unsigned int v12; // r11d
  unsigned int v13; // r10d
  unsigned __int64 v14; // rbp
  unsigned int v15; // r15d
  int v16; // r8d
  unsigned int v17; // r11d
  unsigned int v18; // edi
  unsigned __int32 v19; // r13d
  unsigned int v20; // r12d
  int v21; // ecx
  ULONG_PTR v22; // rcx
  unsigned int Number; // edx
  int v24; // edx
  unsigned int v25; // eax
  unsigned __int64 *v26; // r10
  unsigned int v27; // r8d
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  struct _NET_BUFFER_LIST *v30; // r12
  __int64 v31; // rbp
  unsigned __int64 v32; // r13
  __int64 v33; // rcx
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // rax
  int v38; // [rsp+28h] [rbp-70h]
  unsigned int v39; // [rsp+30h] [rbp-68h]
  unsigned __int32 v40; // [rsp+34h] [rbp-64h]
  __int128 v42; // [rsp+40h] [rbp-58h] BYREF
  __int64 v43; // [rsp+50h] [rbp-48h]
  struct _NET_BUFFER_LIST *v44; // [rsp+58h] [rbp-40h]

  v43 = 0LL;
  v5 = (__int64)a1;
  v44 = ndisBreakNbl;
  v38 = 0;
  v6 = 0;
  v7 = a2 & 0xFFFFFFFFFFFFFFFDuLL;
  v8 = a4;
  v9 = a2 | 0x8000000000000002uLL;
  v10 = a1;
  v42 = 0LL;
  while ( v10 )
  {
    v6 += (ndisIsPossibleSmuggling(v7, (__int64)v10->NetBufferListInfo[27], (__int64)v10->SourceHandle) != 0) + 1;
    if ( v6 > v13 )
    {
      return;
    }
    if ( v12 < 0x1F )
    {
      break;
    }
    v10 = *v11;
  }
  v14 = v8 & 0xFFFFFFFFFFFFF000uLL;
  v15 = 8;
  if ( (v8 & 0xFFFFFFFFFFFFF000uLL) != 0 )
  {
    v15 = 16;
  }
  if ( *(int *)ndisNblTrackerMode < 4 )
  {
    v16 = 0;
  }
  else
  {
    v16 = ndisCaptureStackTrace();
    v38 = v16;
  }
  v17 = v15 + 8 * v6;
  v39 = v17;
  v18 = v17 >> 3;
  v19 = _InterlockedExchangeAdd((volatile signed __int32 *)&ndisNblTrackerHistoryNextIndex, v17 >> 3)
      % ndisNblTrackerHistorySize;
  v40 = v19;
  if ( *(int *)ndisNblTrackerMode >= 4 )
  {
    v20 = 0;
    if ( v18 )
    {
      do
      {
        v21 = HIDWORD(ndisNblTrackerHistoryBuffer[(v20 + v19) % ndisNblTrackerHistorySize]);
        if ( v21 >= 0 )
        {
          v22 = v21 & 0x3FFFFFF;
          if ( (_DWORD)v22 )
          {
            ndisReleaseStackTrace(v22);
          }
        }
        ++v20;
      }
      while ( v20 < v18 );
      v17 = v39;
      v16 = v38;
    }
    v8 = a4;
  }
  Number = KeGetPcr()->Prcb.Number;
  LOBYTE(v42) = a3;
  v24 = v42 & 0xFFFFF | (Number << 20);
  LODWORD(v42) = v24;
  v25 = DWORD1(v42) ^ (DWORD1(v42) ^ (a5 << 26)) & 0x3C000000 ^ (v16 ^ DWORD1(v42) ^ (DWORD1(v42) ^ (a5 << 26)) & 0x3C000000) & 0x3FFFFFF;
  if ( v14 )
  {
    DWORD1(v42) = v25 & 0xBFFFFFFF;
    *((_QWORD *)&v42 + 1) = v8 | 0x8000000000000000uLL;
  }
  else
  {
    DWORD1(v42) = v25 | 0x40000000;
    LODWORD(v42) = v24 ^ (v24 ^ ((_DWORD)v8 << 8)) & 0xFFF00;
  }
  v26 = (unsigned __int64 *)&v42;
  v27 = 0;
  do
  {
    v28 = *v26++;
    v29 = (v27 + v19) % ndisNblTrackerHistorySize;
    ++v27;
    ndisNblTrackerHistoryBuffer[v29] = v28;
  }
  while ( v27 < v15 >> 3 );
  while ( v15 < v17 )
  {
    v30 = 0LL;
    v31 = v5;
    v32 = (v19 + ((unsigned __int64)v15 >> 3)) % ndisNblTrackerHistorySize;
    if ( v5 )
    {
      if ( (struct _NET_BUFFER_LIST *)v5 == v44 )
      {
        ndisNblTrackerHitBreakNbl(v44, a4, a3);
      }
      if ( a3 < 0x1F || (v30 = *(struct _NET_BUFFER_LIST **)v5) == 0LL )
      {
        v31 = v5 | 1;
      }
      v33 = v31 | 4;
      if ( !*(_DWORD *)(v5 + 140) )
      {
        v33 = v31;
      }
      v31 = v33;
      if ( ndisIsPossibleSmuggling(v7, *(_QWORD *)(v5 + 360), *(_QWORD *)(v5 + 120)) )
      {
        v15 += 8;
        v35 = (unsigned int)v32;
        if ( v15 >= v17 )
        {
          ndisNblTrackerHistoryBuffer[v35] = 0LL;
          return;
        }
        ndisNblTrackerHistoryBuffer[v35] = v9;
        LODWORD(v32) = (v34 + ((unsigned __int64)v15 >> 3)) % ndisNblTrackerHistorySize;
      }
    }
    v5 = (__int64)v30;
    v36 = (unsigned int)v32;
    v15 += 8;
    v19 = v40;
    ndisNblTrackerHistoryBuffer[v36] = v31;
  }
}
