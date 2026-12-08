/*
 * XREFs of ?ndisAllocateReceiveQueue@@YAEPEAU_NDIS_REQ_TRACKER@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RECEIVE_FILTER_CAPABILITIES@@@Z
 * Callers:
 *     ?ndisOidPreRcvFilterAllocateQueue@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceOpenByHandle@@YAEPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDL
 */

char __fastcall ndisAllocateReceiveQueue(
        struct _NDIS_REQ_TRACKER *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _NDIS_RECEIVE_FILTER_CAPABILITIES *a3)
{
  struct _NDIS_OID_REQUEST *v3; // r13
  _QWORD *v4; // rsi
  struct _NDIS_OPEN_BLOCK *v5; // r12
  unsigned int v6; // r14d
  char *InformationBuffer; // r15
  char v10; // bp
  int InformationBufferLength; // ecx
  unsigned __int64 v12; // rax
  __int64 v13; // rdx
  char v14; // cl
  char v15; // al
  struct _NDIS_OPEN_BLOCK *OidSourceHandle; // rax
  _QWORD *Pool2; // rax
  size_t BytesRead; // r8
  void *v19; // rcx
  _QWORD *v20; // rax
  char v21; // cl
  char v22; // al
  unsigned int NumReceiveQueues; // ecx
  KIRQL v24; // dl
  KIRQL v25; // dl
  unsigned __int8 *AllocatedQueueIndices; // rdx
  unsigned int AllocatedQueueIndicesLength; // r10d
  __int64 i; // rax
  unsigned __int8 v29; // r8
  __int64 v30; // r9
  char v31; // al
  unsigned int j; // ecx
  _BYTE *v33; // r15
  KIRQL v34; // dl
  struct _NDIS_MINIPORT_BLOCK *Flink; // rax
  KIRQL v36; // dl
  _NDIS_MINIPORT_BLOCK *NextMiniport; // rcx
  __int64 v38; // rax
  _LIST_ENTRY *p_ReceiveQueueList; // rcx
  _LIST_ENTRY *v40; // rdx
  _LIST_ENTRY *v41; // rax
  KIRQL v42; // dl
  UINT v43; // eax
  char v45; // [rsp+40h] [rbp-58h]
  unsigned int Size; // [rsp+44h] [rbp-54h]
  unsigned __int8 *Size_4; // [rsp+48h] [rbp-50h]
  char *v48; // [rsp+50h] [rbp-48h]
  char v49; // [rsp+A0h] [rbp+8h]
  KIRQL NewIrql; // [rsp+B8h] [rbp+20h] BYREF

  v3 = (struct _NDIS_OID_REQUEST *)*((_QWORD *)a1 + 4);
  v4 = 0LL;
  v5 = 0LL;
  NewIrql = 0;
  v6 = 0;
  v45 = 0;
  InformationBuffer = (char *)v3->DATA.QUERY_INFORMATION.InformationBuffer;
  v48 = InformationBuffer;
  v10 = 1;
  v49 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x19u,
      0xEu,
      (LPGUID)&WPP_784cc1ad24013d3c90a83e5ec182860f_Traceguids,
      a2);
  }
  InformationBufferLength = 1096;
  *((_DWORD *)a1 + 10) = -1073741637;
  v12 = 1096LL;
  v13 = *((unsigned __int16 *)InformationBuffer + 1);
  if ( (unsigned __int16)v13 < 0x448u )
  {
    v12 = *((unsigned __int16 *)InformationBuffer + 1);
  }
  if ( v12 >= v3->DATA.QUERY_INFORMATION.InformationBufferLength )
  {
    InformationBufferLength = v3->DATA.QUERY_INFORMATION.InformationBufferLength;
  }
  else if ( (unsigned __int16)v13 < 0x448u )
  {
    InformationBufferLength = *((unsigned __int16 *)InformationBuffer + 1);
  }
  v3->DATA.METHOD_INFORMATION.BytesRead = InformationBufferLength;
  v14 = 2;
  v3->DATA.METHOD_INFORMATION.BytesWritten = 0;
  if ( *((_DWORD *)InformationBuffer + 2) != 1 )
  {
    *((_DWORD *)a1 + 10) = -1073741637;
    v15 = 0;
    goto LABEL_59;
  }
  if ( !(unsigned __int8)ndisReferenceMiniport(a2, 0x45u) )
  {
LABEL_13:
    *((_DWORD *)a1 + 10) = -1073676286;
    v15 = 0;
    goto LABEL_58;
  }
  v45 = 1;
  OidSourceHandle = (struct _NDIS_OPEN_BLOCK *)ndisGetOidSourceHandle(v3);
  if ( OidSourceHandle && OidSourceHandle->Header.Type == 18 )
  {
    v5 = OidSourceHandle;
    if ( !(unsigned __int8)ndisReferenceOpenByHandle((__int64)OidSourceHandle, 0xAu) )
    {
      goto LABEL_13;
    }
    v49 = 1;
  }
  if ( *((_DWORD *)InformationBuffer + 2) == 1 && !v5 )
  {
LABEL_20:
    *((_DWORD *)a1 + 10) = -1073741637;
    goto LABEL_21;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x4C8uLL, 'uqDN');
  v4 = Pool2;
  if ( !Pool2 )
  {
LABEL_23:
    *((_DWORD *)a1 + 10) = -1073741670;
    goto LABEL_21;
  }
  BytesRead = v3->DATA.METHOD_INFORMATION.BytesRead;
  v19 = Pool2 + 16;
  *((_DWORD *)Pool2 + 12) = 0;
  Pool2[8] = a2;
  Pool2[9] = v5;
  v20 = Pool2 + 4;
  v20[1] = v20;
  *v20 = v20;
  v4[12] = v4 + 11;
  v4[11] = v4 + 11;
  *((_DWORD *)v4 + 20) = 1;
  memmove(v19, InformationBuffer, BytesRead);
  v21 = *((_BYTE *)v4 + 129);
  *((_WORD *)v4 + 65) = v3->DATA.METHOD_INFORMATION.BytesRead;
  v22 = 2;
  if ( (unsigned __int8)v21 < 2u )
  {
    v22 = v21;
  }
  *((_BYTE *)v4 + 129) = v22;
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a2, &NewIrql);
  NumReceiveQueues = a2->NumReceiveQueues;
  if ( NumReceiveQueues + 1 > 0x3BCBAD )
  {
    goto LABEL_27;
  }
  if ( !a3 )
  {
    v25 = NewIrql;
    a2->MiniportThread = 0LL;
    KeReleaseSpinLock(&a2->Lock, v25);
    goto LABEL_20;
  }
  if ( NumReceiveQueues == a3->NumQueues )
  {
LABEL_27:
    v24 = NewIrql;
    a2->MiniportThread = 0LL;
    KeReleaseSpinLock(&a2->Lock, v24);
    goto LABEL_23;
  }
  AllocatedQueueIndices = a2->AllocatedQueueIndices;
  AllocatedQueueIndicesLength = a2->AllocatedQueueIndicesLength;
  Size_4 = AllocatedQueueIndices;
  Size = AllocatedQueueIndicesLength;
  if ( AllocatedQueueIndices )
  {
    for ( i = 0LL; (unsigned int)i < AllocatedQueueIndicesLength; i = (unsigned int)(i + 1) )
    {
      v29 = AllocatedQueueIndices[i];
      v30 = (unsigned int)i;
      if ( v29 != 0xFF )
      {
        v31 = 1;
        for ( j = 0; j < 8; ++j )
        {
          if ( (v29 & (unsigned __int8)v31) == 0 )
          {
            AllocatedQueueIndices[v30] = v29 | v31;
            v6 += j;
            goto LABEL_47;
          }
          v31 *= 2;
        }
        break;
      }
      v6 += 8;
    }
  }
  v33 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, AllocatedQueueIndicesLength + 64, 'uqDN');
  if ( !v33 )
  {
    v34 = NewIrql;
    a2->MiniportThread = 0LL;
    KeReleaseSpinLock(&a2->Lock, v34);
    InformationBuffer = v48;
    *((_DWORD *)a1 + 10) = -1073741670;
    goto LABEL_21;
  }
  memset(&v33[Size], 0, 0x40uLL);
  if ( Size_4 )
  {
    memmove(v33, Size_4, Size);
    v33[Size] = 1;
    ExFreePoolWithTag(Size_4, 0);
  }
  else
  {
    *v33 = 3;
    v6 = 1;
  }
  a2->AllocatedQueueIndices = v33;
  InformationBuffer = v48;
  a2->AllocatedQueueIndicesLength = Size + 64;
LABEL_47:
  *((_DWORD *)InformationBuffer + 3) = v6;
  Flink = (struct _NDIS_MINIPORT_BLOCK *)a2->ReceiveQueueList.Flink;
  *((_DWORD *)v4 + 35) = v6;
  *((_DWORD *)v4 + 12) = v6;
  while ( 1 )
  {
    if ( Flink == (struct _NDIS_MINIPORT_BLOCK *)&a2->ReceiveQueueList )
    {
LABEL_53:
      NextMiniport = Flink->NextMiniport;
      v38 = *(_QWORD *)&NextMiniport->Header.Type;
      if ( *(_NDIS_MINIPORT_BLOCK **)(*(_QWORD *)&NextMiniport->Header.Type + 8LL) == NextMiniport )
      {
        *v4 = v38;
        v4[1] = NextMiniport;
        *(_QWORD *)(v38 + 8) = v4;
        *(_QWORD *)&NextMiniport->Header.Type = v4;
        ++a2->NumReceiveQueues;
        *((_DWORD *)a1 + 10) = 0;
        if ( !v5 )
        {
LABEL_57:
          v42 = NewIrql;
          a2->MiniportThread = 0LL;
          KeReleaseSpinLock(&a2->Lock, v42);
          v15 = 0;
          *((_DWORD *)v4 + 13) = 1;
          v10 = 0;
          v45 = 0;
          goto LABEL_58;
        }
        p_ReceiveQueueList = &v5->ReceiveQueueList;
        v40 = v5->ReceiveQueueList.Flink;
        v41 = (_LIST_ENTRY *)(v4 + 2);
        if ( v40->Blink == &v5->ReceiveQueueList )
        {
          v41->Flink = v40;
          v4[3] = p_ReceiveQueueList;
          v40->Blink = v41;
          p_ReceiveQueueList->Flink = v41;
          ++v5->NumReceiveQueues;
          goto LABEL_57;
        }
      }
      __fastfail(3u);
    }
    if ( Flink->PcwDatapathEventMask == v6 )
    {
      break;
    }
    if ( Flink->PcwDatapathEventMask > v6 )
    {
      goto LABEL_53;
    }
    Flink = *(struct _NDIS_MINIPORT_BLOCK **)&Flink->Header.Type;
  }
  v36 = NewIrql;
  *((_DWORD *)a1 + 10) = -1073741270;
  a2->MiniportThread = 0LL;
  KeReleaseSpinLock(&a2->Lock, v36);
LABEL_21:
  v15 = v49;
LABEL_58:
  v14 = 2;
LABEL_59:
  if ( *((_DWORD *)a1 + 10) )
  {
    if ( v15 )
    {
      ndisMDereferenceOpenUnlocked(v5, 0xAu);
    }
    if ( v45 )
    {
      ndisDereferenceMiniport(a2, 0x45u);
    }
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
    }
  }
  else
  {
    v43 = v3->DATA.METHOD_INFORMATION.BytesRead;
    v3->DATA.METHOD_INFORMATION.BytesWritten = v43;
    *((_WORD *)InformationBuffer + 1) = v43;
    if ( (unsigned __int8)InformationBuffer[1] < 2u )
    {
      v14 = InformationBuffer[1];
    }
    InformationBuffer[1] = v14;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDL(
      WPP_GLOBAL_Control->AutoLogContext,
      v13,
      0x19u,
      0xFu,
      (LPGUID)&WPP_784cc1ad24013d3c90a83e5ec182860f_Traceguids,
      a2,
      *((_DWORD *)a1 + 10),
      v6);
  }
  return v10;
}
