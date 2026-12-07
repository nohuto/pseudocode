/*
 * XREFs of ?ndisXlateRecvPacketArrayToNetBufferLists@@YAEPEAU_NDIS_PKT_ARRAY_TO_NBLS@@@Z
 * Callers:
 *     ?ndisCoIndicatePromiscPacket@@YAXPEAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_PACKET@@EE@Z
 *     ?ndisMCoIndicateReceiveNdisPacketToNetBufferLists@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 *     ?ndisMIndicatePacketsToNetBufferLists@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callees:
 *     ?ndisGenerateNetBufferListCorrelationIds@@YAXPEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?XlateReceivePacketStats@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAEK@Z
 *     NdisAllocateNetBufferAndNetBufferList
 *     ndisIPsecPktInfoToNBLInfo
 */

_BOOL8 __fastcall ndisXlateRecvPacketArrayToNetBufferLists(struct _NDIS_PKT_ARRAY_TO_NBLS *a1)
{
  struct _NDIS_MINIPORT_BLOCK *v1; // rax
  unsigned int v3; // r10d
  struct _NET_BUFFER_LIST *v4; // r13
  int v5; // r11d
  unsigned int v6; // r15d
  __int64 v7; // rcx
  __int64 v8; // rbp
  int v9; // r14d
  bool v10; // zf
  unsigned __int64 v11; // rbx
  __int64 v12; // rax
  PNET_BUFFER_LIST v13; // rsi
  char v14; // r12
  bool v15; // r9
  _BOOL8 result; // rax
  PNET_BUFFER_LIST NetBufferAndNetBufferList; // rax
  _NET_BUFFER *FirstNetBuffer; // rcx
  __int64 **v19; // rax
  __int64 *v20; // r8
  unsigned int i; // edx
  __int64 v22; // rcx
  unsigned __int8 *v23; // rax
  _WORD *v24; // rcx
  struct _NDIS_PKT_ARRAY_TO_NBLS *v25; // rax
  unsigned int Flags; // eax
  __int64 v27; // [rsp+30h] [rbp-58h]
  unsigned int v28; // [rsp+90h] [rbp+8h]
  int v29; // [rsp+98h] [rbp+10h]
  _QWORD *p_Alignment; // [rsp+A0h] [rbp+18h]
  struct _NDIS_MINIPORT_BLOCK *v31; // [rsp+A8h] [rbp+20h]

  v1 = *(struct _NDIS_MINIPORT_BLOCK **)a1;
  v3 = 0;
  v4 = 0LL;
  v5 = -1073741670;
  v6 = *((_DWORD *)a1 + 4);
  v7 = *((_QWORD *)a1 + 1);
  v8 = *((unsigned int *)a1 + 8);
  v31 = v1;
  p_Alignment = 0LL;
  v28 = 0;
  v27 = v7;
  v9 = *(_DWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v7 + 8 * v8) + 42LL) + *(_QWORD *)(v7 + 8 * v8) + 32LL);
  while ( 1 )
  {
    v10 = (_DWORD)v8 == v6;
    if ( (unsigned int)v8 >= v6 )
    {
      break;
    }
    v11 = *(_QWORD *)(v7 + 8 * v8);
    v12 = *(unsigned __int16 *)(v11 + 42);
    v29 = *(_DWORD *)(v12 + v11 + 32);
    if ( v29 != v9 )
    {
      v10 = (_DWORD)v8 == v6;
      break;
    }
    if ( *(char *)(v11 + 41) >= 0 )
    {
      v14 = 0;
      v13 = 0LL;
    }
    else
    {
      v13 = *(PNET_BUFFER_LIST *)(v12 + v11 + 120);
      v14 = 1;
      if ( v13 )
      {
        if ( *(int *)ndisNblTrackerMode >= 3 )
        {
          ndisNblTrackerRecordEventInternal(v13, 0LL, 0x12u, v11, 0);
        }
        v13->Link.Alignment = 0LL;
        goto LABEL_19;
      }
    }
    if ( ndisNetBufferListPool )
    {
      NetBufferAndNetBufferList = NdisAllocateNetBufferAndNetBufferList(ndisNetBufferListPool, 0, 0, 0LL, 0, 0LL);
      v3 = v28;
      v13 = NetBufferAndNetBufferList;
      v5 = -1073741670;
      if ( v14 )
      {
        *(_QWORD *)(*(unsigned __int16 *)(v11 + 42) + v11 + 120) = NetBufferAndNetBufferList;
      }
    }
    if ( !v13 )
    {
      if ( v4 )
      {
        v9 = -1073741670;
      }
      v15 = v4 != 0LL;
      goto LABEL_11;
    }
LABEL_19:
    FirstNetBuffer = v13->FirstNetBuffer;
    FirstNetBuffer->MdlChain = *(_MDL **)(v11 + 8);
    FirstNetBuffer->DataOffset = 0;
    FirstNetBuffer->Link.Region = *(_QWORD *)(v11 + 8);
    FirstNetBuffer->CurrentMdlOffset = 0;
    v19 = *(__int64 ***)(v11 + 8);
    v20 = *v19;
    for ( i = *((_DWORD *)v19 + 10); v20; v20 = (__int64 *)*v20 )
    {
      i += *((_DWORD *)v20 + 10);
    }
    FirstNetBuffer->DataLength = i;
    v22 = *(_QWORD *)(v11 + 8);
    *(_DWORD *)(v11 + 4) = i;
    if ( (*(_BYTE *)(v22 + 10) & 5) != 0 )
    {
      v23 = *(unsigned __int8 **)(v22 + 24);
    }
    else
    {
      v23 = (unsigned __int8 *)MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    if ( !*(_QWORD *)(*(unsigned __int16 *)(v11 + 42) + v11 + 112) && (*(_BYTE *)(v11 + 41) & 2) == 0 )
    {
      XlateReceivePacketStats(v31, v23, *(_DWORD *)(v11 + 4));
    }
    v13->Flags |= 0x10u;
    v13->NdisReserved[0] = (void *)v11;
    v13->NetBufferListInfo[0] = *(void **)(*(unsigned __int16 *)(v11 + 42) + v11 + 40);
    v13->NetBufferListInfo[2] = *(void **)(*(unsigned __int16 *)(v11 + 42) + v11 + 56);
    v13->NetBufferListInfo[3] = *(void **)(*(unsigned __int16 *)(v11 + 42) + v11 + 64);
    v13->NetBufferListInfo[4] = *(void **)(*(unsigned __int16 *)(v11 + 42) + v11 + 88);
    v13->NetBufferListInfo[5] = *(void **)(*(unsigned __int16 *)(v11 + 42) + v11 + 104);
    v24 = *(_WORD **)(*(unsigned __int16 *)(v11 + 42) + v11 + 48);
    if ( v24 )
    {
      ndisIPsecPktInfoToNBLInfo(v24, 2, &v13->NetBufferListInfo[1]);
    }
    if ( (*(_DWORD *)(v11 + 36) & 0x100) != 0 )
    {
      v13->Flags |= 0x80u;
      v13->NblFlags |= 0x8000u;
      v25 = (struct _NDIS_PKT_ARRAY_TO_NBLS *)(v11 + *(unsigned __int16 *)(v11 + 42) + 72LL);
    }
    else
    {
      v25 = a1;
    }
    v13->SourceHandle = *(void **)v25;
    if ( (*(_DWORD *)(v11 + 36) & 0x80u) != 0 || (Flags = v13->Flags, (Flags & 0x80u) == 0) )
    {
      v13->Flags &= ~0x200u;
    }
    else
    {
      v13->Flags = Flags | 0x200;
    }
    v9 = v29;
    v5 = -1073741670;
    if ( v29 != -1073741670 )
    {
      *(_DWORD *)(*(unsigned __int16 *)(v11 + 42) + v11 + 32) = 259;
    }
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal(v13, 0LL, 0x1Bu, v11, 0);
      v5 = -1073741670;
    }
    if ( v4 )
    {
      *p_Alignment = v13;
    }
    else
    {
      v4 = v13;
    }
    v8 = (unsigned int)(v8 + 1);
    v7 = v27;
    v3 = ++v28;
    p_Alignment = &v13->Link.Alignment;
  }
  v15 = !v10;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    ndisGenerateNetBufferListCorrelationIds(v4, v3);
  }
LABEL_11:
  result = v15;
  *((_QWORD *)a1 + 3) = v4;
  *((_DWORD *)a1 + 8) = v8;
  *((_DWORD *)a1 + 9) = v3;
  if ( v9 == v5 )
  {
    *((_DWORD *)a1 + 10) |= 2u;
  }
  return result;
}
