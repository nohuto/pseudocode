/*
 * XREFs of ?ndisXlateSendNetBufferListsToPacketArray@@YAEPEAU_NDIS_NBLS_TO_PKT_ARRAY@@E@Z
 * Callers:
 *     ?ndisCoSendNetBufferListsToNdisPacket@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisMSendNetBufferListsToPackets@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 * Callees:
 *     ?ndisMSendNetBufferListsCompleteInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KE@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNetBufferToPacket@@YAHPEAU_NET_BUFFER@@EPEAPEAU_NDIS_PACKET@@@Z
 *     ?NdisSetStatusInNblChain@@YAXPEAU_NET_BUFFER_LIST@@H@Z
 *     NdisGetNetBufferListProtocolId
 */

__int64 __fastcall ndisXlateSendNetBufferListsToPacketArray(struct _NDIS_NBLS_TO_PKT_ARRAY *a1, char a2)
{
  __int64 v2; // r8
  struct _NET_BUFFER_LIST *v3; // rsi
  char v4; // r15
  struct _NET_BUFFER *v5; // r11
  char v6; // al
  unsigned int v7; // edx
  __int64 v9; // rcx
  int v10; // r13d
  struct _NET_BUFFER *j; // r14
  unsigned __int8 v12; // di
  struct _NET_BUFFER_LIST *v13; // r10
  unsigned int v14; // r12d
  $CA8F3F4AA5D4ABAD9C5D926E0DED4625 *FirstNetBuffer; // r15
  _MDL *i; // rdi
  PVOID MappedSystemVa; // rax
  struct _NET_BUFFER *v19; // rax
  int v20; // ecx
  struct _NDIS_PACKET **v21; // rbp
  struct _NDIS_PACKET *v22; // rbp
  void *v23; // rdx
  __int64 NdisPacketOobOffset; // rcx
  void **p_Pool; // rax
  unsigned int v26; // eax
  __int64 v27; // rdx
  unsigned int v28; // ecx
  unsigned __int8 NdisPacketFlags; // al
  unsigned __int8 v30; // cl
  unsigned __int8 v31; // al
  struct _NET_BUFFER_LIST *v32; // rax
  unsigned __int64 v33; // r9
  __int64 v34; // rax
  struct _NET_BUFFER_LIST *v35; // rax
  struct _NET_BUFFER_LIST *Alignment; // rax
  signed __int32 v37; // eax
  signed __int32 v38; // eax
  __int64 v39; // [rsp+30h] [rbp-68h]
  __int64 v40; // [rsp+38h] [rbp-60h]
  struct _NET_BUFFER_LIST *v41; // [rsp+40h] [rbp-58h]
  _QWORD *p_Alignment; // [rsp+48h] [rbp-50h]
  char v43; // [rsp+A0h] [rbp+8h]
  unsigned int v45; // [rsp+B0h] [rbp+18h]
  struct _NET_BUFFER *v46; // [rsp+B8h] [rbp+20h]

  v2 = *(_QWORD *)a1;
  v3 = (struct _NET_BUFFER_LIST *)*((_QWORD *)a1 + 2);
  v4 = 0;
  v5 = (struct _NET_BUFFER *)*((_QWORD *)a1 + 3);
  v6 = a2;
  v7 = *((_DWORD *)a1 + 2);
  v9 = *((_QWORD *)a1 + 5);
  v10 = 0;
  v40 = v9;
  j = 0LL;
  v39 = v2;
  v12 = 1;
  v45 = v7;
  v13 = 0LL;
  v46 = v5;
  v14 = 0;
  v43 = 0;
  v41 = 0LL;
  p_Alignment = 0LL;
  if ( v3 )
  {
    while ( 1 )
    {
      if ( v6 && (*(_BYTE *)(v9 + 928) & 2) == 0 )
      {
        FirstNetBuffer = ($CA8F3F4AA5D4ABAD9C5D926E0DED4625 *)v3->FirstNetBuffer;
        v10 = 0;
        if ( FirstNetBuffer )
        {
          do
          {
            for ( i = FirstNetBuffer->MdlChain; i; i = i->Next )
            {
              if ( (i->MdlFlags & 5) != 0 )
              {
                MappedSystemVa = i->MappedSystemVa;
              }
              else
              {
                MappedSystemVa = MmMapLockedPagesSpecifyCache(i, 0, MmCached, 0LL, 0, 0x40000020u);
              }
              if ( !MappedSystemVa )
              {
                v10 = -1073741670;
                break;
              }
            }
            FirstNetBuffer = ($CA8F3F4AA5D4ABAD9C5D926E0DED4625 *)FirstNetBuffer->Link.Alignment;
          }
          while ( FirstNetBuffer );
          if ( v10 )
          {
            Alignment = (struct _NET_BUFFER_LIST *)v3->Link.Alignment;
            v3->Link.Alignment = 0LL;
            v3->Status = v10;
            if ( v41 )
            {
              *p_Alignment = v3;
            }
            else
            {
              v41 = v3;
            }
            p_Alignment = &v3->Link.Alignment;
            v3 = Alignment;
            goto LABEL_55;
          }
          v7 = v45;
          v2 = v39;
          v5 = v46;
        }
        v4 = v43;
      }
      if ( (v3->Flags & 0x10) != 0 && (v3->NblFlags & 1) != 0 )
      {
        if ( v14 >= v7 )
        {
          goto LABEL_45;
        }
        v33 = (unsigned __int64)v3->NdisReserved[0];
        v34 = v14++;
        *(_QWORD *)(v2 + 8 * v34) = v33;
        *(_DWORD *)(v33 + 36) |= 0x4000u;
        *(_QWORD *)(*(unsigned __int16 *)(v33 + 42) + v33 + 112) = v3;
        v35 = (struct _NET_BUFFER_LIST *)v3->Link.Alignment;
        v3->Status = 0;
        v3 = v35;
        if ( v35 )
        {
          v5 = v35->FirstNetBuffer;
          v46 = v5;
        }
        if ( *(int *)ndisNblTrackerMode >= 3 )
        {
          ndisNblTrackerRecordEventInternal(v35, 0LL, 0x17u, v33, 0);
LABEL_55:
          v5 = v46;
          v2 = v39;
          v7 = v45;
        }
        if ( !v3 )
        {
          goto LABEL_45;
        }
        v4 = v43;
        v6 = a2;
        v9 = v40;
      }
      else
      {
        v19 = v3->FirstNetBuffer;
        if ( v5 == v19 )
        {
          LODWORD(v3->MiniportReserved[0]) = 0;
          if ( v19 )
          {
            v20 = 0;
            do
            {
              LODWORD(v3->MiniportReserved[0]) = ++v20;
              v19 = (struct _NET_BUFFER *)v19->Link.Alignment;
            }
            while ( v19 );
          }
        }
        for ( j = v5; j; j = (struct _NET_BUFFER *)j->Link.Alignment )
        {
          if ( v14 >= v7 )
          {
            goto LABEL_45;
          }
          v21 = (struct _NDIS_PACKET **)(v2 + 8LL * v14);
          v10 = ndisNetBufferToPacket(j, 1, v21);
          if ( v10 )
          {
            goto LABEL_45;
          }
          v22 = *v21;
          *(_QWORD *)(&v22->Private.ValidCounts + v22->Private.NdisPacketOobOffset) = v3->NetBufferListInfo[0];
          *(_QWORD *)&v22->MacReserved[v22->Private.NdisPacketOobOffset + 8] = (__int64)v3->NetBufferListInfo[2] & 0xFFFFF;
          *(_QWORD *)&v22->MacReserved[v22->Private.NdisPacketOobOffset + 16] = v3->NetBufferListInfo[3];
          *(unsigned __int64 *)((char *)&v22->Reserved[1] + v22->Private.NdisPacketOobOffset) = (unsigned __int64)v3->NetBufferListInfo[4];
          *(_WORD *)((char *)&v22->Reserved[1] + v22->Private.NdisPacketOobOffset + 2) = 0;
          *(_QWORD *)((char *)&v22[1].Private.PhysicalCount + v22->Private.NdisPacketOobOffset) = v3->NetBufferListInfo[5];
          v23 = v3->NetBufferListInfo[1];
          NdisPacketOobOffset = v22->Private.NdisPacketOobOffset;
          if ( v23 )
          {
            p_Pool = &v22[1].Private.Pool;
            *(_QWORD *)&v22[1].Private.Count = 0LL;
            v22[1].Private.Pool = v23;
          }
          else
          {
            p_Pool = 0LL;
          }
          *(_QWORD *)&v22->MiniportReserved[NdisPacketOobOffset] = p_Pool;
          v22->Private.Flags &= 0xFFFFFFF0;
          v22->Private.Flags |= NdisGetNetBufferListProtocolId(v3);
          if ( *(int *)ndisNblTrackerMode >= 3 )
          {
            ndisNblTrackerRecordEventInternal(v3, 0LL, 0x13u, (unsigned __int64)v22, 0);
          }
          v26 = *(_DWORD *)&v22[-1].ProtocolReserved[4] + 1;
          *(_DWORD *)&v22[-1].ProtocolReserved[4] = v26;
          if ( v26 >= ndisPacketStackSize )
          {
            v27 = 16LL;
          }
          else
          {
            v27 = (__int64)v22 + 48 * (v26 - (unsigned __int64)ndisPacketStackSize);
          }
          v2 = v39;
          *(_QWORD *)v27 = v3->SourceHandle;
          v7 = v45;
          v4 |= (*((_DWORD *)a1 + 9) & 2) != 0;
          v43 = v4;
          v28 = v22->Private.Flags | 0x80;
          if ( v4 )
          {
            v28 = v22->Private.Flags & 0xFFFFFF7F;
          }
          v22->Private.Flags = v28;
          NdisPacketFlags = v22->Private.NdisPacketFlags;
          v30 = NdisPacketFlags | 0x20;
          v31 = NdisPacketFlags & 0xDF;
          if ( (v3->Flags & 0x800) == 0 )
          {
            v30 = v31;
          }
          ++v14;
          v22->Private.NdisPacketFlags = v30;
          *(_MDL **)((char *)&v22[1].Private.Head + v22->Private.NdisPacketOobOffset) = (_MDL *)j;
          j->MiniportReserved[0] = v3;
        }
        if ( v10 || (v32 = (struct _NET_BUFFER_LIST *)v3->Link.Alignment, v3->Status = 0, (v3 = v32) == 0LL) )
        {
LABEL_45:
          v13 = v41;
          v12 = 1;
          v5 = v46;
          v9 = v40;
          break;
        }
        v5 = v32->FirstNetBuffer;
        v6 = a2;
        v9 = v40;
        v46 = v5;
      }
    }
  }
  *((_DWORD *)a1 + 8) = v14;
  *((_QWORD *)a1 + 2) = v3;
  if ( v3 )
  {
    if ( !j )
    {
      j = v5;
    }
  }
  else
  {
    j = 0LL;
  }
  *((_QWORD *)a1 + 3) = j;
  if ( v10 || !v3 )
  {
    v12 = 0;
    if ( v3 )
    {
      if ( j && j != v3->FirstNetBuffer )
      {
        do
        {
          v37 = _InterlockedExchangeAdd((volatile signed __int32 *)v3->MiniportReserved, 0xFFFFFFFF);
          j = (struct _NET_BUFFER *)j->Link.Alignment;
          v38 = v37 - 1;
        }
        while ( j );
        if ( !v38 )
        {
          *((_QWORD *)a1 + 3) = v3->FirstNetBuffer;
        }
      }
      NdisSetStatusInNblChain(v3, -1073741670);
      v9 = v40;
    }
  }
  if ( v13 )
  {
    ndisMSendNetBufferListsCompleteInternal((struct _NDIS_FILTER_BLOCK *)v9, v13, *((_DWORD *)a1 + 9) & 1, 0);
  }
  return v12;
}
