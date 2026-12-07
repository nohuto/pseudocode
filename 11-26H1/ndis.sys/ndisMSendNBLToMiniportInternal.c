/*
 * XREFs of ?ndisMSendNBLToMiniportInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKE@Z
 * Callers:
 *     ?ndisMSendNBLToMiniport@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisReplaySendNbls@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisWdfSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     NdisSendNetBufferLists
 * Callees:
 *     ?ndisIsMiniportVerified@@YAEPEAU_NDIS_M_DRIVER_BLOCK@@@Z
 *     ?ndisMLoopbackNetBufferLists@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KKPEAPEAU2@@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     _guard_dispatch_icall
 *     ndisMSetTimestampOnNblChainTx
 *     PktMonClientNblLogNdis
 */

void __fastcall ndisMSendNBLToMiniportInternal(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NET_BUFFER_LIST *a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  struct _NDIS_M_DRIVER_BLOCK *DriverHandle; // r15
  int PcwDatapathCycleMask; // edi
  unsigned int v8; // r12d
  struct _NET_BUFFER_LIST *v9; // rsi
  KIRQL v11; // r13
  void (__fastcall *SendNetBufferListsHandler)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int); // r14
  _PKTMON_COMPONENT_CONTEXT *CompContext; // rax
  unsigned int TimestampFlags; // eax
  int v15; // edi
  unsigned int v16; // eax
  char *v17; // r8
  unsigned __int64 v18; // rax
  int v19; // edx
  _SLIST_HEADER *Alignment; // rax
  char v21; // dl
  wchar_t *Buffer; // [rsp+40h] [rbp-48h]
  unsigned int Number; // [rsp+90h] [rbp+8h]
  struct _NET_BUFFER_LIST *v24; // [rsp+98h] [rbp+10h] BYREF

  v24 = a2;
  DriverHandle = a1->DriverHandle;
  LOBYTE(PcwDatapathCycleMask) = 0;
  v8 = a3;
  v9 = a2;
  Buffer = 0LL;
  Number = -1;
  if ( a1->PcwDatapathEventMask || a1->PcwDatapathCycleMask )
  {
    PcwDatapathCycleMask = a1->PcwDatapathCycleMask;
    Buffer = a1->Reserved4.Buffer;
    if ( !Buffer )
    {
      Buffer = a1->Reserved4.Buffer;
    }
  }
  v11 = 2;
  SendNetBufferListsHandler = a1->DriverHandle->MiniportDriverCharacteristics.SendNetBufferListsHandler;
  if ( a1->MiniportMediaType
    || (!a1->LoopbackOpens || a1->NumOpens <= 1u && !a1->ReceiveFilters) && (a4 & 2) == 0 && (a1->Flags & 0x4000) == 0
    || (ndisMLoopbackNetBufferLists(a1, a2, a3, a4, &v24), (v9 = v24) != 0LL) )
  {
    if ( a5 || !a1->SelectiveSuspend )
    {
      goto LABEL_6;
    }
    v19 = 0;
    Alignment = (_SLIST_HEADER *)v9;
    if ( v9 )
    {
      do
      {
        Alignment = (_SLIST_HEADER *)Alignment->Alignment;
        ++v19;
      }
      while ( Alignment );
    }
    if ( ndisSetBusyAsync((__int64)a1, v19, 0x34u, (__int64)v9, v8) )
    {
LABEL_6:
      if ( *(_DWORD *)ndisNblTrackerMode )
      {
        ndisNblTrackerTransferOwnershipInternal(v9, 0LL, (unsigned __int64)a1->NblTracker, 0x92u, a4 & 1);
      }
      if ( byte_1401257C0 )
      {
        CompContext = a1->PktMonEdge.CompContext;
        if ( CompContext )
        {
          if ( (*((_DWORD *)CompContext + 14) & 1) != 0 )
          {
            PktMonClientNblLogNdis((__int64)&a1->PktMonEdge, (__int64)v9, a3, 2);
          }
        }
      }
      TimestampFlags = a1->TimestampFlags;
      if ( (TimestampFlags & 2) != 0 )
      {
        v21 = 0;
      }
      else
      {
        if ( (TimestampFlags & 4) == 0 )
        {
LABEL_12:
          v15 = PcwDatapathCycleMask & 0x80;
          if ( v15 )
          {
            if ( (a4 & 1) == 0 )
            {
              v11 = KfRaiseIrql(2u);
            }
            Number = KeGetPcr()->Prcb.Number;
            *(_QWORD *)((char *)Buffer
                      + ndisPcwPerCpuDataStride * Number
                      + *(unsigned int *)ndisPcwOffsetToPerCpuData
                      + 360) = __rdtsc();
          }
          if ( ndisIsMiniportVerified(DriverHandle) )
          {
            (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, struct _NDIS_MINIPORT_BLOCK *, void *, void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int)))ndisVerifierNdisDispatch
             + 8))(
              a1->MiniportAdapterContext,
              v9,
              v8,
              a4,
              a1,
              a1->VerifierContext,
              SendNetBufferListsHandler);
          }
          else
          {
            SendNetBufferListsHandler(a1->MiniportAdapterContext, v9, v8, a4);
          }
          if ( v15 )
          {
            v16 = Number;
            if ( Number == -1 )
            {
              v16 = KeGetPcr()->Prcb.Number;
            }
            v17 = (char *)Buffer + ndisPcwPerCpuDataStride * v16 + *(unsigned int *)ndisPcwOffsetToPerCpuData;
            v18 = __rdtsc();
            *((_QWORD *)v17 + 20) += (((unsigned __int64)HIDWORD(v18) << 32) | (unsigned int)v18)
                                   - *((_QWORD *)v17 + 45);
            *((_QWORD *)v17 + 45) = 0LL;
            if ( v11 != 2 )
            {
              KeLowerIrql(v11);
            }
          }
          return;
        }
        v21 = 1;
      }
      ndisMSetTimestampOnNblChainTx((LARGE_INTEGER *)v9, v21);
      goto LABEL_12;
    }
  }
}
