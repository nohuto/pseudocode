/*
 * XREFs of ?ndisQueueRequestWorkItem@@YAHPEAXPEAU_NDIS_OID_REQUEST@@I@Z
 * Callers:
 *     ?ndisFOidRequestCompleteInternal@@YAXPEAX@Z
 *     ?ndisMOidRequestCompleteInternal@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H1@Z
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 * Callees:
 *     ??$TraceLoggingWriteOidRequestQueuedActivity@$00U_NDIS_FILTER_BLOCK@@@@YAXPEBU_NDIS_FILTER_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ??$TraceLoggingWriteOidRequestQueuedActivity@$00U_NDIS_MINIPORT_BLOCK@@@@YAXPEBU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ??$TraceLoggingWriteOidRequestQueuedActivity@$0A@U_NDIS_FILTER_BLOCK@@@@YAXPEBU_NDIS_FILTER_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ??$TraceLoggingWriteOidRequestQueuedActivity@$0A@U_NDIS_MINIPORT_BLOCK@@@@YAXPEBU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisReferenceMiniportNoCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ShouldEnableOidTracing@@YA_NPEBU_NDIS_OID_REQUEST@@@Z
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_qDq
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisQueueRequestWorkItem(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OID_REQUEST *a2, int a3)
{
  unsigned int v6; // esi
  struct _NDIS_MINIPORT_BLOCK *v7; // r13
  _WORK_QUEUE_ITEM *Pool2; // rax
  __int64 v9; // r8
  _WORK_QUEUE_ITEM *v10; // rbx
  struct _NDIS_MINIPORT_BLOCK *v11; // r15
  KIRQL v12; // al
  KIRQL v13; // cl
  int v14; // edi
  unsigned __int16 SystemArgument1; // ax
  struct _NDIS_REFCOUNT_BLOCK *v16; // rcx
  bool v17; // di
  UCHAR *NdisReserved; // rdi
  __int64 v19; // rdi
  UCHAR *v20; // rdi
  unsigned int *p_RequestBuffer; // rdx
  UCHAR *j; // rax
  UCHAR **v23; // rax
  __int64 v25; // rcx
  KIRQL v26; // dl
  KSPIN_LOCK *p_Lock; // rcx
  KIRQL v28; // al
  NDIS_REFCOUNT_HANDLE__ *RefCountTracker; // rcx
  unsigned int ReferenceCount; // ecx
  KIRQL v31; // r11
  _LIST_ENTRY *i; // rax
  _LIST_ENTRY *p_OidRequestList; // r10
  UCHAR **Blink; // rax
  struct _NDIS_REFCOUNT_BLOCK *SystemArgument2; // rcx
  KIRQL v36; // di
  char v37; // cl
  unsigned int v38; // eax
  int v39; // eax
  unsigned __int64 k; // rax
  int v41; // ecx
  KIRQL v42; // [rsp+88h] [rbp+20h]
  KIRQL v43; // [rsp+88h] [rbp+20h]
  KIRQL v44; // [rsp+88h] [rbp+20h]
  KIRQL v45; // [rsp+88h] [rbp+20h]

  v6 = -1073741823;
  v7 = 0LL;
  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'iwDN');
  v10 = Pool2;
  if ( Pool2 )
  {
    if ( a3 != 17 )
    {
      if ( a3 != 5 )
      {
        goto LABEL_19;
      }
      Pool2[1].Parameter = a1;
      v11 = a1;
      if ( !a1 )
      {
        goto LABEL_19;
      }
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&a1->WakeUpDpcTimer.Dpc.DeferredContext);
      if ( !a2 )
      {
        SystemArgument2 = (struct _NDIS_REFCOUNT_BLOCK *)a1->WakeUpDpcTimer.Dpc.SystemArgument2;
        ++LOWORD(a1->WakeUpDpcTimer.Dpc.SystemArgument1);
        v36 = v12;
        NdisReferenceWithTag(SystemArgument2, 0xCu);
        KeReleaseSpinLock((PKSPIN_LOCK)&a1->WakeUpDpcTimer.Dpc.DeferredContext, v36);
        goto LABEL_24;
      }
      v13 = v12;
      v42 = v12;
      v14 = 1;
      if ( !BYTE2(a1->WakeUpDpcTimer.Dpc.SystemArgument1) )
      {
        SystemArgument1 = (unsigned __int16)a1->WakeUpDpcTimer.Dpc.SystemArgument1;
        if ( SystemArgument1 >= 0xFFEBu )
        {
          ndisRefCountReferenceCountOverflow = 1;
          v14 = 2;
        }
        else
        {
          v16 = (struct _NDIS_REFCOUNT_BLOCK *)a1->WakeUpDpcTimer.Dpc.SystemArgument2;
          LOWORD(a1->WakeUpDpcTimer.Dpc.SystemArgument1) = SystemArgument1 + 1;
          NdisReferenceWithTag(v16, 0xCu);
          v13 = v42;
          v14 = 0;
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)&a1->WakeUpDpcTimer.Dpc.DeferredContext, v13);
      v17 = v14 == 0;
      goto LABEL_10;
    }
    Pool2[1].Parameter = a1;
    v7 = a1;
    if ( !a1 )
    {
      goto LABEL_19;
    }
    if ( !a2 )
    {
      ndisReferenceMiniportNoCheck(a1, 0x47u);
      goto LABEL_24;
    }
    v17 = 1;
    v28 = KeAcquireSpinLockRaiseToDpc(&a1->Ref.SpinLock);
    v44 = v28;
    if ( !a1->Ref.Closing )
    {
      RefCountTracker = a1->RefCountTracker;
      if ( RefCountTracker )
      {
        NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)RefCountTracker, 0x47u);
      }
      ReferenceCount = a1->Ref.ReferenceCount;
      a1->Ref.ReferenceCount = ReferenceCount + 1;
      v28 = v44;
      if ( ReferenceCount != -1 )
      {
        goto LABEL_37;
      }
      a1->Ref.ReferenceCount = -1;
    }
    v17 = 0;
LABEL_37:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0xCu,
        (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
        a1,
        a1->Ref.ReferenceCount);
      v28 = v44;
    }
    KeReleaseSpinLock(&a1->Ref.SpinLock, v28);
    v11 = 0LL;
LABEL_10:
    if ( v17 )
    {
      NdisReserved = a2->NdisReserved;
      if ( v7 )
      {
        v31 = KeAcquireSpinLockRaiseToDpc(&v7->Lock);
        v45 = v31;
        v7->MiniportThread = KeGetCurrentThread();
        *(_QWORD *)NdisReserved = 0LL;
        *(_QWORD *)&a2->NdisReserved[8] = 0LL;
        if ( (v7->PnPFlags & 0x100) == 0 )
        {
          for ( i = v7->OidRequestList.Flink; i != &v7->OidRequestList; i = i->Flink )
          {
            if ( i == (_LIST_ENTRY *)NdisReserved )
            {
              goto LABEL_49;
            }
          }
          if ( ShouldEnableOidTracing(a2) )
          {
            if ( *(_QWORD *)&a2->NdisReserved[24] )
            {
              TraceLoggingWriteOidRequestQueuedActivity<0,_NDIS_MINIPORT_BLOCK>((__int64)v7, (__int64)a2);
            }
            else
            {
              TraceLoggingWriteOidRequestQueuedActivity<1,_NDIS_MINIPORT_BLOCK>((__int64)v7);
            }
            v31 = v45;
            p_OidRequestList = &v7->OidRequestList;
          }
          Blink = (UCHAR **)p_OidRequestList->Blink;
          v6 = 0;
          if ( *Blink != (UCHAR *)p_OidRequestList )
          {
LABEL_17:
            __fastfail(3u);
          }
          *(_QWORD *)NdisReserved = p_OidRequestList;
          *(_QWORD *)&a2->NdisReserved[8] = Blink;
          *Blink = NdisReserved;
          p_OidRequestList->Blink = (_LIST_ENTRY *)NdisReserved;
        }
LABEL_49:
        v7->MiniportThread = 0LL;
        p_Lock = &v7->Lock;
        v26 = v31;
LABEL_23:
        KeReleaseSpinLock(p_Lock, v26);
        if ( !v6 )
        {
LABEL_24:
          RtlGetCallersAddress((PVOID *)&v10[1].List.Flink, (PVOID *)&v10[1].List.Blink);
          v10->Parameter = v10;
          v10->WorkerRoutine = (void (__fastcall *)(void *))ndisDoOidRequests;
          v10->List.Flink = 0LL;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qq(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0xBu,
              0x11u,
              (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
              a2,
              a1);
          }
          ExQueueWorkItem(v10, (WORK_QUEUE_TYPE)40);
          return 259;
        }
        goto LABEL_76;
      }
      v19 = *(_QWORD *)&v11->Reserved4.Length;
      v43 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v19 + 96));
      *(_QWORD *)(v19 + 520) = KeGetCurrentThread();
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v11->FirstPendingPacket);
      v20 = a2->NdisReserved;
      v11->ReturnPacketsQueue = (_NDIS_PACKET *)KeGetCurrentThread();
      *(_QWORD *)a2->NdisReserved = 0LL;
      *(_QWORD *)&a2->NdisReserved[8] = 0LL;
      if ( (*(_DWORD *)(*(_QWORD *)&v11->Reserved4.Length + 124LL) & 0x100) != 0 )
      {
LABEL_22:
        v11->ReturnPacketsQueue = 0LL;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v11->FirstPendingPacket);
        v25 = *(_QWORD *)&v11->Reserved4.Length;
        v26 = v43;
        *(_QWORD *)(v25 + 520) = 0LL;
        p_Lock = (KSPIN_LOCK *)(v25 + 96);
        goto LABEL_23;
      }
      p_RequestBuffer = &v11->RequestBuffer;
      for ( j = *(UCHAR **)&v11->RequestBuffer; j != (UCHAR *)p_RequestBuffer; j = *(UCHAR **)j )
      {
        if ( j == v20 )
        {
          goto LABEL_22;
        }
      }
      if ( (unsigned int)dword_1401226C0 > 4
        && (qword_1401226D0 & 0x400) != 0
        && (qword_1401226D8 & 0x400) == qword_1401226D8 )
      {
        v39 = *(_DWORD *)&a2->NdisReserved[16] & 0x30000000;
        if ( v39 != 0x10000000 )
        {
          if ( !v39 )
          {
            if ( (ndisAzOidTelemetryFilter & 1) != 0 && Ndis::BindEngine::s_NumBindOperationsInProgress )
            {
LABEL_58:
              v37 = 1;
              v38 = *(_DWORD *)&a2->NdisReserved[16] & 0xCFFFFFFF | 0x20000000;
            }
            else
            {
              if ( (ndisAzOidTelemetryFilter & 2) != 0 )
              {
                for ( k = 0LL; k < 0x40; k += 4LL )
                {
                  v41 = *(_DWORD *)((char *)&ndisAzOidTelemetryList + k);
                  if ( !v41 )
                  {
                    break;
                  }
                  if ( v41 == a2->DATA.QUERY_INFORMATION.Oid )
                  {
                    goto LABEL_58;
                  }
                }
              }
              v37 = 0;
              v38 = *(_DWORD *)&a2->NdisReserved[16] & 0xCFFFFFFF | 0x10000000;
            }
            *(_DWORD *)&a2->NdisReserved[16] = v38;
            if ( !v37 )
            {
              goto LABEL_16;
            }
            goto LABEL_60;
          }
          if ( v39 == 0x20000000 )
          {
LABEL_60:
            if ( *(_QWORD *)&a2->NdisReserved[24] )
            {
              TraceLoggingWriteOidRequestQueuedActivity<0,_NDIS_FILTER_BLOCK>((__int64)v11, (__int64)a2);
            }
            else
            {
              TraceLoggingWriteOidRequestQueuedActivity<1,_NDIS_FILTER_BLOCK>();
            }
            p_RequestBuffer = &v11->RequestBuffer;
          }
        }
      }
LABEL_16:
      v23 = (UCHAR **)*((_QWORD *)p_RequestBuffer + 1);
      v6 = 0;
      if ( *v23 != (UCHAR *)p_RequestBuffer )
      {
        goto LABEL_17;
      }
      *(_QWORD *)v20 = p_RequestBuffer;
      *(_QWORD *)&a2->NdisReserved[8] = v23;
      *v23 = v20;
      *((_QWORD *)p_RequestBuffer + 1) = v20;
      goto LABEL_22;
    }
    if ( v17 )
    {
LABEL_76:
      if ( v7 )
      {
        ndisDereferenceMiniport(v7, 0x47u);
      }
      else
      {
        ndisDereferenceRef((PKSPIN_LOCK)&v11->WakeUpDpcTimer.Dpc.DeferredContext, 0xCu);
      }
    }
LABEL_19:
    ExFreePoolWithTag(v10, 0);
    return v6;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDq(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      v9,
      0x10u,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      a1,
      a3,
      a2);
  }
  return (unsigned int)-1073741670;
}
