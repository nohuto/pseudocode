/*
 * XREFs of ?ndisOidPreRcvFilterEnumQueues@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisCaptureIovOidContext@@YA?AUIovOidContext@@PEBU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisCopyReceiveQueueInfo@@YAXPEAU_NDIS_RECEIVE_QUEUE_INFO@@PEAU_NDIS_RECEIVE_QUEUE_BLOCK@@@Z
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

char __fastcall ndisOidPreRcvFilterEnumQueues(struct _NDIS_REQ_TRACKER *a1)
{
  unsigned int v1; // r13d
  struct _NDIS_RECEIVE_QUEUE_BLOCK *v3; // rsi
  char v4; // r12
  _OWORD *v5; // rax
  __int64 v6; // rcx
  struct _NDIS_MINIPORT_BLOCK *v7; // rdi
  int v8; // eax
  _DWORD *v9; // rbx
  __int64 v10; // rcx
  char v11; // r15
  struct _NDIS_RECEIVE_QUEUE_BLOCK *OidSourceHandle; // rax
  unsigned int NumReceiveQueues; // esi
  unsigned int v14; // ecx
  __int64 v15; // rax
  KIRQL v16; // dl
  __int64 v17; // rax
  struct _NDIS_RECEIVE_QUEUE_INFO *v18; // r15
  _LIST_ENTRY *Flink; // rax
  bool i; // zf
  struct _NDIS_RECEIVE_QUEUE_BLOCK *DefaultReceiveQueue; // rdx
  struct _NDIS_RECEIVE_QUEUE_BLOCK *v22; // rax
  struct _NDIS_RECEIVE_QUEUE_BLOCK *v23; // rdi
  KIRQL v24; // dl
  __int64 v25; // rax
  unsigned int v26; // ecx
  struct _NDIS_MINIPORT_BLOCK *v28[2]; // [rsp+40h] [rbp-69h]
  __int128 v29; // [rsp+70h] [rbp-39h]
  char v30[128]; // [rsp+80h] [rbp-29h] BYREF
  KIRQL NewIrql; // [rsp+110h] [rbp+67h] BYREF
  struct _NDIS_RECEIVE_QUEUE_BLOCK **v32; // [rsp+118h] [rbp+6Fh]
  unsigned int v33; // [rsp+120h] [rbp+77h]
  struct _NDIS_RECEIVE_QUEUE_BLOCK *p_ReceiveQueueList; // [rsp+128h] [rbp+7Fh]

  v1 = 0;
  p_ReceiveQueueList = 0LL;
  NewIrql = 0;
  v3 = 0LL;
  v4 = 1;
  v5 = (_OWORD *)ndisCaptureIovOidContext((__int64)v30, a1);
  *(_OWORD *)v28 = *v5;
  v29 = v5[3];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x19u,
      0x1Cu,
      (LPGUID)&WPP_784cc1ad24013d3c90a83e5ec182860f_Traceguids,
      a1);
  }
  v6 = *((_QWORD *)a1 + 4);
  v7 = v28[1];
  v8 = *(_DWORD *)(v6 + 4);
  if ( v8 != 2 && v8 )
  {
    v9 = (_DWORD *)((char *)a1 + 40);
    *((_DWORD *)a1 + 10) = -1073741637;
    goto LABEL_34;
  }
  v9 = (_DWORD *)((char *)a1 + 40);
  *(_DWORD *)(v6 + 52) = 0;
  if ( !LOBYTE(v28[0]) )
  {
    v4 = 0;
    goto LABEL_34;
  }
  *v9 = -1073741637;
  if ( *((_QWORD *)&v29 + 1) )
  {
    v10 = *((_QWORD *)a1 + 4);
    if ( *(_DWORD *)(v10 + 4) == 2 )
    {
      v11 = 0;
    }
    else
    {
      OidSourceHandle = (struct _NDIS_RECEIVE_QUEUE_BLOCK *)ndisGetOidSourceHandle((struct _NDIS_OID_REQUEST *)v10);
      p_ReceiveQueueList = OidSourceHandle;
      v3 = OidSourceHandle;
      if ( !OidSourceHandle || LOBYTE(OidSourceHandle->AdapterLink.Flink) != 18 )
      {
        goto LABEL_34;
      }
      v11 = 1;
    }
    LOBYTE(v32) = v11;
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v28[1], &NewIrql);
    if ( v11 )
    {
      NumReceiveQueues = *(_DWORD *)&v3->QueueParameters.QueueName.String[27];
    }
    else
    {
      NumReceiveQueues = v28[1]->NumReceiveQueues;
      if ( v28[1]->DefaultReceiveQueue )
      {
        ++NumReceiveQueues;
      }
    }
    v14 = 1096 * NumReceiveQueues + 16;
    *(_DWORD *)(*((_QWORD *)a1 + 4) + 56LL) = v14;
    v15 = *((_QWORD *)a1 + 4);
    v33 = v14;
    if ( v14 <= *(_DWORD *)(v15 + 48) )
    {
      v17 = *(_QWORD *)(v15 + 40);
      v18 = (struct _NDIS_RECEIVE_QUEUE_INFO *)(v17 + 16);
      *(_DWORD *)v17 = 1048960;
      *(_DWORD *)(v17 + 4) = 16;
      *(_DWORD *)(v17 + 8) = NumReceiveQueues;
      *(_DWORD *)(v17 + 12) = 1096;
      if ( (_BYTE)v32 )
      {
        p_ReceiveQueueList = (struct _NDIS_RECEIVE_QUEUE_BLOCK *)((char *)p_ReceiveQueueList + 736);
        Flink = p_ReceiveQueueList->AdapterLink.Flink;
        for ( i = p_ReceiveQueueList->AdapterLink.Flink == (_LIST_ENTRY *)p_ReceiveQueueList;
              ;
              i = *v32 == p_ReceiveQueueList )
        {
          v32 = (struct _NDIS_RECEIVE_QUEUE_BLOCK **)Flink;
          if ( i || v1 >= NumReceiveQueues )
          {
            break;
          }
          ndisCopyReceiveQueueInfo(v18++, (struct _NDIS_RECEIVE_QUEUE_BLOCK *)&Flink[-1]);
          ++v1;
          Flink = (_LIST_ENTRY *)*v32;
        }
      }
      else
      {
        DefaultReceiveQueue = v28[1]->DefaultReceiveQueue;
        if ( DefaultReceiveQueue )
        {
          ndisCopyReceiveQueueInfo((struct _NDIS_RECEIVE_QUEUE_INFO *)(v17 + 16), DefaultReceiveQueue);
          ++v18;
          v1 = 1;
        }
        v22 = (struct _NDIS_RECEIVE_QUEUE_BLOCK *)v28[1]->ReceiveQueueList.Flink;
        p_ReceiveQueueList = (struct _NDIS_RECEIVE_QUEUE_BLOCK *)&v28[1]->ReceiveQueueList;
        if ( v22 != (struct _NDIS_RECEIVE_QUEUE_BLOCK *)&v28[1]->ReceiveQueueList )
        {
          v23 = v22;
          do
          {
            if ( v1 >= NumReceiveQueues )
            {
              break;
            }
            ndisCopyReceiveQueueInfo(v18, v23);
            v23 = (struct _NDIS_RECEIVE_QUEUE_BLOCK *)v23->AdapterLink.Flink;
            ++v18;
            ++v1;
          }
          while ( v23 != p_ReceiveQueueList );
          v7 = v28[1];
        }
      }
      v24 = NewIrql;
      v7->MiniportThread = 0LL;
      KeReleaseSpinLock(&v7->Lock, v24);
      v25 = *((_QWORD *)a1 + 4);
      v26 = v33;
      *v9 = 0;
      *(_DWORD *)(v25 + 52) = v26;
    }
    else
    {
      v16 = NewIrql;
      v28[1]->MiniportThread = 0LL;
      KeReleaseSpinLock(&v28[1]->Lock, v16);
      *v9 = -1073676266;
    }
  }
LABEL_34:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x19u,
      0x1Du,
      (LPGUID)&WPP_784cc1ad24013d3c90a83e5ec182860f_Traceguids,
      v7,
      *v9);
  }
  return v4;
}
