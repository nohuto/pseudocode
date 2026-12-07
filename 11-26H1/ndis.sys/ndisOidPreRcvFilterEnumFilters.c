/*
 * XREFs of ?ndisOidPreRcvFilterEnumFilters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisCaptureIovOidContext@@YA?AUIovOidContext@@PEBU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisFindReceiveQueueByQueueId@@YAPEAU_NDIS_RECEIVE_QUEUE_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@KKPEAK@Z
 *     ?ndisIovFindVPortByVPortIdInternal@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

char __fastcall ndisOidPreRcvFilterEnumFilters(struct _NDIS_REQ_TRACKER *a1)
{
  struct _NDIS_MINIPORT_BLOCK *ReceiveQueueByQueueId; // r13
  struct _NDIS_MINIPORT_BLOCK *v3; // r15
  char v4; // r12
  _OWORD *v5; // rax
  __int64 v6; // rax
  int *v7; // rcx
  int v8; // r8d
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v14; // rsi
  __int64 v15; // r8
  unsigned int *v16; // r9
  struct _NDIS_MINIPORT_BLOCK *VPortByVPortIdInternal; // rax
  unsigned int Next; // edx
  unsigned int v19; // edx
  unsigned int v20; // r12d
  KIRQL v21; // dl
  $A87358C1EDDB2FDA2B9EAF7392314218 *v22; // rcx
  unsigned int v23; // r11d
  __int64 i; // rsi
  struct _NDIS_PCW_DATA_BLOCK **p_PcwDataBlock; // rax
  _DWORD *v26; // r9
  $A87358C1EDDB2FDA2B9EAF7392314218 *v27; // r10
  KIRQL v28; // dl
  __int64 v29; // rax
  struct _NDIS_MINIPORT_BLOCK *v30[2]; // [rsp+48h] [rbp-49h]
  __int128 v31; // [rsp+78h] [rbp-19h]
  char v32[64]; // [rsp+88h] [rbp-9h] BYREF
  KIRQL NewIrql; // [rsp+F8h] [rbp+67h] BYREF

  NewIrql = 0;
  ReceiveQueueByQueueId = 0LL;
  v3 = 0LL;
  v4 = 1;
  v5 = (_OWORD *)ndisCaptureIovOidContext((__int64)v32, a1);
  *(_OWORD *)v30 = *v5;
  v31 = v5[3];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x19u,
      0x1Eu,
      (LPGUID)&WPP_784cc1ad24013d3c90a83e5ec182860f_Traceguids,
      a1);
  }
  v6 = *((_QWORD *)a1 + 4);
  v7 = (int *)((char *)a1 + 40);
  v8 = 20;
  if ( *(_DWORD *)(v6 + 4) == 12 )
  {
    *v7 = 0;
    if ( *(_DWORD *)(v6 + 48) < 0x14u )
    {
      *(_DWORD *)(v6 + 68) = 20;
      v9 = -1073676268;
LABEL_8:
      v10 = *((_QWORD *)a1 + 4);
      *v7 = v9;
      *(_DWORD *)(v10 + 60) = 0;
      *(_DWORD *)(*((_QWORD *)a1 + 4) + 64LL) = 0;
      goto LABEL_15;
    }
    if ( *(_DWORD *)(v6 + 52) < 0x14u )
    {
      *(_DWORD *)(v6 + 68) = 20;
      v9 = -1073676266;
      goto LABEL_8;
    }
    v11 = v6;
    if ( *(_BYTE *)(*(_QWORD *)(v6 + 40) + 1LL) == 2 )
    {
      v8 = 28;
      if ( *(_DWORD *)(v6 + 48) < 0x1Cu )
      {
        v12 = -1073676268;
LABEL_14:
        *(_DWORD *)(v11 + 68) = 28;
        *v7 = v12;
        *(_DWORD *)(*((_QWORD *)a1 + 4) + 60LL) = 0;
        *(_DWORD *)(*((_QWORD *)a1 + 4) + 64LL) = 0;
        goto LABEL_15;
      }
      if ( *(_DWORD *)(v6 + 52) < 0x1Cu )
      {
        v12 = -1073676266;
        goto LABEL_14;
      }
    }
    if ( !LOBYTE(v30[0]) )
    {
      v4 = 0;
      goto LABEL_15;
    }
    *v7 = -1073741637;
    if ( *((_QWORD *)&v31 + 1) )
    {
      v14 = *(_QWORD *)(v6 + 40);
      *(_DWORD *)(v6 + 60) = 0;
      *(_DWORD *)(*((_QWORD *)a1 + 4) + 64LL) = v8;
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v30[1], &NewIrql);
      if ( *(_BYTE *)(v14 + 1) >= 2u && (*(_DWORD *)(v14 + 20) & 1) != 0 )
      {
        VPortByVPortIdInternal = ndisIovFindVPortByVPortIdInternal(v30[1], *(_DWORD *)(v14 + 24));
        v3 = VPortByVPortIdInternal;
        if ( !VPortByVPortIdInternal )
        {
          v30[1]->MiniportThread = 0LL;
LABEL_25:
          KeReleaseSpinLock(&v30[1]->Lock, NewIrql);
          *((_DWORD *)a1 + 10) = -1073741811;
          goto LABEL_15;
        }
        Next = (unsigned int)VPortByVPortIdInternal->WorkQueue[5].Next;
      }
      else
      {
        v19 = *(_DWORD *)(v14 + 4);
        if ( v19 )
        {
          ReceiveQueueByQueueId = ndisFindReceiveQueueByQueueId(v30[1], v19, v15, v16);
        }
        else
        {
          ReceiveQueueByQueueId = (struct _NDIS_MINIPORT_BLOCK *)v30[1]->DefaultReceiveQueue;
        }
        if ( !ReceiveQueueByQueueId )
        {
          v30[1]->MiniportThread = 0LL;
          goto LABEL_25;
        }
        Next = HIDWORD(ReceiveQueueByQueueId->Reserved29);
      }
      v20 = 16 * Next + 28;
      *(_DWORD *)(*((_QWORD *)a1 + 4) + 68LL) = v20;
      if ( v20 <= *(_DWORD *)(*((_QWORD *)a1 + 4) + 52LL) )
      {
        *(_DWORD *)v14 = 1835392;
        if ( v3 )
        {
          v22 = ($A87358C1EDDB2FDA2B9EAF7392314218 *)v3->WorkQueue[6].Next;
          *(_DWORD *)(v14 + 24) = v3->PnPFlags;
        }
        else
        {
          v22 = *($A87358C1EDDB2FDA2B9EAF7392314218 **)&ReceiveQueueByQueueId->Reserved4.Length;
          *(_DWORD *)(v14 + 4) = ReceiveQueueByQueueId->PcwDatapathEventMask;
        }
        *(_DWORD *)(v14 + 8) = 28;
        v23 = 0;
        *(_DWORD *)(v14 + 12) = Next;
        *(_DWORD *)(v14 + 16) = 16;
        for ( i = v14 + 28; v23 < Next; v22 = *($A87358C1EDDB2FDA2B9EAF7392314218 **)&v22->Reserved4.Length )
        {
          if ( v3 )
          {
            if ( v22 == ($A87358C1EDDB2FDA2B9EAF7392314218 *)&v3->WorkQueue[6] )
            {
              break;
            }
            p_PcwDataBlock = &v22[6].PcwDataBlock;
            v26 = (_DWORD *)&v22[6].PcwDataBlock + 1;
            v27 = v22 + 1;
          }
          else
          {
            if ( v22 == &ReceiveQueueByQueueId->32 )
            {
              break;
            }
            p_PcwDataBlock = &v22[7].PcwDataBlock;
            v26 = (_DWORD *)&v22[7].PcwDataBlock + 1;
            v27 = v22 + 2;
          }
          ++v23;
          *(_OWORD *)i = 0LL;
          *(_DWORD *)i = 1048960;
          *(_DWORD *)(i + 4) = *(_DWORD *)p_PcwDataBlock;
          *(_DWORD *)(i + 8) = *v26;
          *(_DWORD *)(i + 12) = *(_DWORD *)&v27->Reserved4.Length;
          i += 16LL;
        }
        v28 = NewIrql;
        v30[1]->MiniportThread = 0LL;
        KeReleaseSpinLock(&v30[1]->Lock, v28);
        v29 = *((_QWORD *)a1 + 4);
        *((_DWORD *)a1 + 10) = 0;
        *(_DWORD *)(v29 + 60) = v20;
      }
      else
      {
        v21 = NewIrql;
        v30[1]->MiniportThread = 0LL;
        KeReleaseSpinLock(&v30[1]->Lock, v21);
        *((_DWORD *)a1 + 10) = -1073676266;
      }
      v4 = 1;
    }
  }
  else
  {
    *v7 = -1073741637;
  }
LABEL_15:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x19u,
      0x1Fu,
      (LPGUID)&WPP_784cc1ad24013d3c90a83e5ec182860f_Traceguids,
      v30[1],
      *((_DWORD *)a1 + 10));
  }
  return v4;
}
