/*
 * XREFs of ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisDoOidRequests@@YAXPEAX@Z
 *     ?ndisMProcessDeferred@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPmInitializeMiniport@@_Y2PAGENPNP@@AHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 * Callees:
 *     ?ndisCancelIdleRequestSync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KKE@Z
 *     ?ndisCancelOidRequestOnMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAXE@Z
 *     ?ndisIncrementSyncIdleCountersLocked@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@W4_NDIS_SS_BUSY_REASON@@K@Z
 *     ?ndisMInvokeOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisMOidRequestToRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisPreProcessOid@@YAEPEAXPEAU_NDIS_OID_REQUEST@@IPEAH@Z
 *     ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?NdisWdfGetCxBlockFromMiniport@@YAPEAU_NDIS_WDF_CX_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0jqxptdq_EtwWriteTransfer
 *     McTemplateK0jqxqdq_EtwWriteTransfer
 *     McTemplateK0qq_EtwWriteTransfer
 *     ndisSelectiveSuspendSetResumeBusyReason
 *     WPP_RECORDER_SF_Dqqd
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisMDoOidRequest(struct _NDIS_MINIPORT_BLOCK *a1)
{
  unsigned __int64 *p_Lock; // rbp
  unsigned int *p_PnPFlags; // rdi
  _NDIS_OID_REQUEST *p_Blink; // r13
  _LIST_ENTRY *v5; // r14
  KIRQL v6; // al
  KIRQL v7; // r9
  unsigned int WSyncFlags; // edx
  _LIST_ENTRY *p_OidRequestList; // rcx
  _LIST_ENTRY *Flink; // r8
  _LIST_ENTRY *v11; // rax
  KIRQL v12; // al
  _KEVENT *AllRequestsCompletedEvent; // rdi
  int Oid; // r12d
  char v15; // al
  __int64 v16; // rdx
  __int64 v17; // r8
  char v18; // di
  KIRQL v19; // al
  KIRQL v20; // r15
  int v21; // ebp
  NDIS_REQUEST_TYPE RequestType; // edx
  unsigned int v23; // ecx
  _DEVICE_POWER_STATE DriverPowerState; // eax
  _DEVICE_POWER_STATE v25; // esi
  unsigned __int64 *p_PowerStateLock; // rdi
  KIRQL v27; // al
  unsigned __int64 *v28; // rdi
  unsigned __int64 *v29; // rcx
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rdi
  char v31; // bp
  KIRQL v32; // si
  __int64 v33; // rcx
  KIRQL v34; // al
  int v35; // ecx
  KIRQL v36; // si
  __int64 v37; // rcx
  struct _NDIS_SELECTIVE_SUSPEND *v38; // rsi
  unsigned int Flags; // edi
  KIRQL v40; // al
  KIRQL v41; // r14
  struct _NDIS_WDF_CX_DRIVER_BLOCK *CxBlockFromMiniport; // rax
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-A8h]
  char v49[8]; // [rsp+30h] [rbp-98h]
  _KTIMER Timer; // [rsp+50h] [rbp-78h] BYREF
  unsigned int *v51; // [rsp+D0h] [rbp+8h] BYREF
  _NDIS_OID_REQUEST *v52; // [rsp+D8h] [rbp+10h]

  p_Lock = &a1->Lock;
  p_PnPFlags = &a1->PnPFlags;
  while ( 1 )
  {
    LODWORD(v51) = -1073741823;
    p_Blink = 0LL;
    v52 = 0LL;
    v5 = 0LL;
    v6 = KeAcquireSpinLockRaiseToDpc(p_Lock);
    v7 = v6;
    WSyncFlags = a1->WSyncFlags;
    a1->MiniportThread = KeGetCurrentThread();
    if ( (WSyncFlags & 1) != 0 )
    {
      goto LABEL_8;
    }
    p_OidRequestList = &a1->OidRequestList;
    Flink = a1->OidRequestList.Flink;
    if ( Flink == &a1->OidRequestList )
    {
      if ( (*p_PnPFlags & 0x20000) == 0 )
      {
        goto LABEL_8;
      }
    }
    else if ( (a1->PnPFlags & 0x20000) == 0 )
    {
      v5 = a1->OidRequestList.Flink;
      a1->WSyncFlags = WSyncFlags | 1;
      if ( Flink->Blink != p_OidRequestList || (v11 = Flink->Flink, Flink->Flink->Blink != Flink) )
      {
        __fastfail(3u);
      }
      p_OidRequestList->Flink = v11;
      p_Blink = (_NDIS_OID_REQUEST *)&Flink[-5].Blink;
      v11->Blink = p_OidRequestList;
      v52 = (_NDIS_OID_REQUEST *)&Flink[-5].Blink;
      a1->ProcessedOidRequest = (_NDIS_OID_REQUEST *)&Flink[-5].Blink;
LABEL_8:
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(p_Lock, v7);
      goto LABEL_9;
    }
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(p_Lock, v6);
    ndisCancelOidRequestOnMiniport(a1, 0LL, 1);
    v52 = 0LL;
LABEL_9:
    v12 = KeAcquireSpinLockRaiseToDpc(p_Lock);
    AllRequestsCompletedEvent = a1->AllRequestsCompletedEvent;
    a1->MiniportThread = 0LL;
    if ( AllRequestsCompletedEvent )
    {
      a1->AllRequestsCompletedEvent = 0LL;
      KeReleaseSpinLock(p_Lock, v12);
      KeSetEvent(AllRequestsCompletedEvent, 0, 0);
    }
    else
    {
      KeReleaseSpinLock(p_Lock, v12);
    }
    if ( !v5 )
    {
      break;
    }
    Oid = p_Blink->DATA.QUERY_INFORMATION.Oid;
    v15 = ndisPreProcessOid(a1, p_Blink, a1->Header.Type, (int *)&v51);
    v18 = v15;
    if ( (byte_140123041 & 0x40) != 0 )
    {
      McTemplateK0jqxptdq_EtwWriteTransfer(
        a1->IfIndex,
        v16,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        a1->IfIndex,
        a1->NetLuid.Value,
        (char)p_Blink,
        v15,
        (char)v51,
        Oid);
    }
    if ( v18 == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)&v49[4] = HIDWORD(p_Blink);
        WPP_RECORDER_SF_Dqqd(WPP_GLOBAL_Control->AutoLogContext, v16, v17, 0x14u, (int)Timeout);
      }
      p_PnPFlags = &a1->PnPFlags;
    }
    else
    {
      v19 = KeAcquireSpinLockRaiseToDpc(p_Lock);
      p_PnPFlags = &a1->PnPFlags;
      a1->MiniportThread = KeGetCurrentThread();
      v20 = v19;
      v21 = 0;
      if ( (a1->Flags & 0x80000) != 0 )
      {
        v21 = -1073676275;
        goto LABEL_112;
      }
      RequestType = p_Blink->RequestType;
      if ( RequestType == NdisRequestQueryStatistics
        && ((*p_PnPFlags & 0x800) != 0 || a1->CurrentDevicePowerState > PowerDeviceD0) )
      {
        v21 = -2147483633;
        goto LABEL_112;
      }
      v23 = *p_PnPFlags;
      v51 = &a1->PnPFlags;
      if ( (v23 & 0x100) != 0 )
      {
        v21 = -1073676280;
        goto LABEL_112;
      }
      if ( (v23 & 0x20000) == 0 )
      {
        if ( (DriverPowerState = a1->DriverPowerState, DriverPowerState != PowerDeviceD1)
          && (unsigned int)(DriverPowerState - 3) > 1
          || p_Blink->DATA.QUERY_INFORMATION.Oid == -50265855 )
        {
          ++a1->RequestCount;
          a1->PendingOidRequest = p_Blink;
          if ( p_Blink->DATA.QUERY_INFORMATION.Oid == -50265855
            && p_Blink->RequestType == NdisRequestSetInformation
            && p_Blink->DATA.QUERY_INFORMATION.InformationBufferLength >= 4
            && (v25 = *(_DWORD *)p_Blink->DATA.QUERY_INFORMATION.InformationBuffer, (unsigned int)(v25 - 1) <= 3) )
          {
            a1->MiniportThread = 0LL;
            KeReleaseSpinLock(&a1->Lock, v20);
            p_PowerStateLock = &a1->PowerStateLock;
            v27 = KeAcquireSpinLockRaiseToDpc(&a1->PowerStateLock);
            if ( a1->PendingReturnNBLCount )
            {
              do
              {
                KeReleaseSpinLock(&a1->PowerStateLock, v27);
                memset(&Timer, 0, sizeof(Timer));
                KeInitializeTimerEx(&Timer, SynchronizationTimer);
                KeSetTimer(&Timer, (LARGE_INTEGER)-500LL, 0LL);
                KeWaitForSingleObject(&Timer, Executive, 0, 0, 0LL);
                v27 = KeAcquireSpinLockRaiseToDpc(&a1->PowerStateLock);
              }
              while ( a1->PendingReturnNBLCount );
              p_PowerStateLock = &a1->PowerStateLock;
            }
            a1->PrevDriverPowerState = a1->DriverPowerState;
            a1->DriverPowerState = v25;
            KeReleaseSpinLock(p_PowerStateLock, v20);
            v28 = &a1->Lock;
            v20 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
            a1->MiniportThread = KeGetCurrentThread();
          }
          else
          {
            v28 = &a1->Lock;
          }
          if ( (a1->Flags & 0x20000) != 0 )
          {
            LODWORD(v5[1].Flink) |= 0x2000u;
          }
          LODWORD(v5[1].Flink) |= 0x10000u;
          v29 = &a1->Lock;
          a1->MiniportThread = 0LL;
          if ( a1->MajorNdisVersion < 6u )
          {
            KeReleaseSpinLockFromDpcLevel(v29);
            v21 = ndisMOidRequestToRequest(a1, p_Blink, v43);
            KeAcquireSpinLockAtDpcLevel(v28);
          }
          else
          {
            KeReleaseSpinLock(v29, v20);
            if ( (a1->Flags & 0x20000) != 0 )
            {
              v21 = a1->DriverHandle->CoOidRequestHandler(a1->MiniportAdapterContext, 0LL, p_Blink);
            }
            else if ( (a1->Flags & 0x80u) == 0 )
            {
              if ( a1->SelectiveSuspend )
              {
                SelectiveSuspend = a1->SelectiveSuspend;
                if ( (a1->Flags & 0x80u) == 0 )
                {
                  while ( 1 )
                  {
                    v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
                    v35 = *((_DWORD *)SelectiveSuspend + 126);
                    v36 = v34;
                    if ( (v35 & 0x14) == 0 || (v35 & 0x200) != 0 )
                    {
                      break;
                    }
                    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v34);
                    if ( !(_WORD)v21 )
                    {
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        *(_DWORD *)v49 = 33;
                        WPP_RECORDER_SF_qL(
                          WPP_GLOBAL_Control->AutoLogContext,
                          4u,
                          0xFu,
                          0x25u,
                          (LPGUID)&WPP_63e371e5a248373aa5c809d99c379eef_Traceguids,
                          a1,
                          *(_QWORD *)v49);
                      }
                      if ( (byte_140123041 & 8) != 0 )
                      {
                        LODWORD(Timeout) = 33;
                        McTemplateK0qq_EtwWriteTransfer(
                          v37,
                          &SSResumeRequested,
                          &a1->InterfaceGuid,
                          (a1->NetLuid.Value >> 24) & 0xFFFFFF,
                          (__int64)Timeout);
                      }
                    }
                    ndisCancelIdleRequestSync(a1, 0x21u, Oid, 1);
                    LOWORD(v21) = v21 + 1;
                  }
                  ndisIncrementSyncIdleCountersLocked((__int64)SelectiveSuspend, 33, Oid);
                  ndisSelectiveSuspendSetResumeBusyReason(SelectiveSuspend, 0, 0x21u, Oid);
                  KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v36);
                  p_Blink = v52;
                }
                else
                {
                  v31 = 0;
                  v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1->SelectiveSuspend);
                  if ( (*((_DWORD *)SelectiveSuspend + 128)
                     || *((_DWORD *)SelectiveSuspend + 129)
                     || *((_DWORD *)SelectiveSuspend + 132)
                     || *((_DWORD *)SelectiveSuspend + 133)
                     || *((_DWORD *)SelectiveSuspend + 130)
                     || *((_DWORD *)SelectiveSuspend + 131)
                     || *((_DWORD *)SelectiveSuspend + 144)
                     || *((_DWORD *)SelectiveSuspend + 127))
                    && KeReadStateEvent((PRKEVENT)((char *)SelectiveSuspend + 272)) )
                  {
                    ndisIncrementSyncIdleCountersLocked((__int64)SelectiveSuspend, 33, Oid);
                    ndisSelectiveSuspendSetResumeBusyReason(SelectiveSuspend, 0, 0x21u, Oid);
                    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v32);
                  }
                  else
                  {
                    if ( !*((_DWORD *)SelectiveSuspend + 128)
                      && !*((_DWORD *)SelectiveSuspend + 129)
                      && !*((_DWORD *)SelectiveSuspend + 132)
                      && !*((_DWORD *)SelectiveSuspend + 133)
                      && !*((_DWORD *)SelectiveSuspend + 130)
                      && !*((_DWORD *)SelectiveSuspend + 131)
                      && !*((_DWORD *)SelectiveSuspend + 144)
                      && !*((_DWORD *)SelectiveSuspend + 127) )
                    {
                      v31 = 1;
                      KeClearEvent((PRKEVENT)((char *)SelectiveSuspend + 272));
                    }
                    ndisIncrementSyncIdleCountersLocked((__int64)SelectiveSuspend, 33, Oid);
                    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v32);
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      *(_DWORD *)v49 = 33;
                      WPP_RECORDER_SF_qL(
                        WPP_GLOBAL_Control->AutoLogContext,
                        4u,
                        0xFu,
                        0x26u,
                        (LPGUID)&WPP_63e371e5a248373aa5c809d99c379eef_Traceguids,
                        a1,
                        *(_QWORD *)v49);
                    }
                    if ( (byte_140123041 & 8) != 0 )
                    {
                      LODWORD(Timeout) = 33;
                      McTemplateK0qq_EtwWriteTransfer(
                        v33,
                        &SSResumeRequested,
                        &a1->InterfaceGuid,
                        (a1->NetLuid.Value >> 24) & 0xFFFFFF,
                        (__int64)Timeout);
                    }
                    if ( v31 )
                    {
                      ndisWdfAcquirePowerReferenceHelper((struct _NDIS_FILTER_BLOCK *)a1, 1, 0);
                    }
                    else
                    {
                      KeWaitForSingleObject((char *)SelectiveSuspend + 272, Executive, 0, 0, 0LL);
                    }
                  }
                }
              }
              v21 = ndisMInvokeOidRequest(a1, p_Blink);
              if ( v21 != 259 )
              {
                v38 = a1->SelectiveSuspend;
                if ( v38 )
                {
                  Flags = a1->Flags;
                  v40 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1->SelectiveSuspend);
                  *((_DWORD *)v38 + 128) &= ~1u;
                  v41 = v40;
                  if ( (Flags & 0x80u) != 0
                    && !*((_DWORD *)v38 + 128)
                    && !*((_DWORD *)v38 + 129)
                    && !*((_DWORD *)v38 + 132)
                    && !*((_DWORD *)v38 + 133)
                    && !*((_DWORD *)v38 + 130)
                    && !*((_DWORD *)v38 + 131)
                    && !*((_DWORD *)v38 + 144)
                    && !*((_DWORD *)v38 + 127) )
                  {
                    CxBlockFromMiniport = NdisWdfGetCxBlockFromMiniport(a1);
                    CxBlockFromMiniport->Chars.EvtCxPowerDereference(a1->MiniportAdapterContext);
                  }
                  KeReleaseSpinLock((PKSPIN_LOCK)v38, v41);
                }
              }
            }
            else
            {
              v21 = ndisMInvokeOidRequest(a1, p_Blink);
            }
            v20 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
          }
          --a1->RequestCount;
          p_PnPFlags = v51;
          if ( v21 != 259 )
          {
            p_Blink = a1->PendingOidRequest;
            a1->PendingOidRequest = 0LL;
          }
          goto LABEL_112;
        }
      }
      if ( (RequestType & 0xFFFFFFFD) == 0 )
      {
        p_Blink->DATA.QUERY_INFORMATION.BytesWritten = 0;
        goto LABEL_111;
      }
      if ( RequestType != NdisRequestSetInformation )
      {
        if ( RequestType != NdisRequestMethod )
        {
          goto LABEL_112;
        }
        p_Blink->DATA.METHOD_INFORMATION.BytesRead = 0;
LABEL_111:
        v21 = -1073741823;
        goto LABEL_112;
      }
      v21 = -1071448017;
      if ( (v23 & 0x20000) != 0 )
      {
        v21 = -1073741823;
      }
      p_Blink->DATA.QUERY_INFORMATION.BytesWritten = p_Blink->DATA.QUERY_INFORMATION.InformationBufferLength;
LABEL_112:
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(&a1->Lock, v20);
      if ( v21 != 259 && p_Blink )
      {
        memset(&Timer, 0, 48);
        if ( (byte_140123041 & 0x40) != 0 )
        {
          McTemplateK0jqxqdq_EtwWriteTransfer(
            v45,
            &CompletingOidRequestMiniportEx,
            &a1->InterfaceGuid,
            (__int64)&a1->InterfaceGuid,
            a1->IfIndex,
            a1->NetLuid.Value,
            p_Blink->DATA.QUERY_INFORMATION.Oid,
            v21);
        }
        Timer.TimerListEntry.Flink = (_LIST_ENTRY *)p_Blink;
        LODWORD(Timer.TimerListEntry.Blink) = v21;
        *(_QWORD *)&Timer.Header.Lock = a1;
        ndisOidRequestComplete((struct _NDIS_REQ_TRACKER *)&Timer, v44, v46, v47);
      }
      p_Lock = &a1->Lock;
    }
  }
}
