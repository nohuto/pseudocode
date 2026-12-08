/*
 * XREFs of ?ndisWdmSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 * Callers:
 *     ?ndisQueuedCheckForHang@@YAXPEAX@Z
 *     ?ndisReturnNblWithPowerQueue@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisWdfReturnNbl@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callees:
 *     ?ndisCancelDequeuedDirectOidRequests@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_LIST_ENTRY@@@Z
 *     ?ndisMSendNetBufferListsCompleteInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KE@Z
 *     ?ndisPendWorkOnSetBusyAsyncLocked@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@W4_NDIS_SS_BUSY_REASON@@PEAXKPEAPEAU_NET_BUFFER_LIST@@PEAU_LIST_ENTRY@@PEAE@Z
 *     ?ndisScheduleWorkItemInternal@@YAXPEAU_NDIS_WORK_ITEM@@@Z
 *     ?NdisSetStatusInNblChain@@YAXPEAU_NET_BUFFER_LIST@@H@Z
 *     Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0qq_EtwWriteTransfer
 *     ndisSelectiveSuspendSetResumeBusyReason
 *     PktMonClientNblDropNdis
 *     WPP_RECORDER_SF_qL
 */

bool __fastcall ndisWdmSetBusyAsync(__int64 a1, int a2, unsigned int a3, __int64 a4, unsigned int a5)
{
  __int64 v5; // rbx
  unsigned int v6; // r14d
  char v9; // di
  struct _NET_BUFFER_LIST *v10; // r15
  KIRQL v11; // r12
  char v12; // bp
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rax
  __int64 v20; // rax
  LPGUID MessageGuid; // [rsp+20h] [rbp-78h]
  char v22[8]; // [rsp+30h] [rbp-68h]
  _BYTE v23[8]; // [rsp+40h] [rbp-58h] BYREF
  struct _NET_BUFFER_LIST *v24; // [rsp+48h] [rbp-50h] BYREF
  struct _LIST_ENTRY v25; // [rsp+50h] [rbp-48h] BYREF

  v5 = *(_QWORD *)(a1 + 4448);
  v6 = 0;
  v25.Blink = &v25;
  v25.Flink = &v25;
  v24 = 0LL;
  v23[0] = 0;
  v9 = 1;
  v10 = 0LL;
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
  if ( (*(_DWORD *)(v5 + 504) & 0x200) != 0 || (*(_DWORD *)(v5 + 504) & 0x14) == 0 )
  {
    v12 = 1;
    if ( a3 == 52 )
    {
      v14 = *(_QWORD *)(v5 + 600);
      *(_DWORD *)(v5 + 144) = 0;
      *(_BYTE *)(v14 + 20) = 0;
      *(_BYTE *)(*(_QWORD *)(v5 + 600) + 44LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v5 + 600) + 68LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v5 + 600) + 92LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v5 + 600) + 116LL) = 0;
      *(_DWORD *)(v5 + 520) += a2;
    }
    else if ( a3 == 54 )
    {
      v13 = *(_QWORD *)(v5 + 600);
      *(_DWORD *)(v5 + 144) = 0;
      *(_BYTE *)(v13 + 20) = 0;
      *(_BYTE *)(*(_QWORD *)(v5 + 600) + 44LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v5 + 600) + 68LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v5 + 600) + 92LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v5 + 600) + 116LL) = 0;
      *(_DWORD *)(v5 + 576) += a2;
    }
    else
    {
      switch ( a3 )
      {
        case '"':
          if ( !(unsigned int)Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline() )
          {
            goto LABEL_17;
          }
          *(_DWORD *)(v5 + 512) |= 2u;
          goto LABEL_35;
        case '#':
          if ( !(unsigned int)Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline() )
          {
            goto LABEL_17;
          }
          *(_DWORD *)(v5 + 512) |= 4u;
LABEL_35:
          v20 = *(_QWORD *)(v5 + 600);
          *(_DWORD *)(v5 + 144) = 0;
          *(_BYTE *)(v20 + 20) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 44LL) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 68LL) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 92LL) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 116LL) = 0;
          break;
        case '1':
          *(_DWORD *)(v5 + 512) |= 0x10u;
          break;
        case '2':
          v19 = *(_QWORD *)(v5 + 600);
          *(_DWORD *)(v5 + 144) = 0;
          *(_BYTE *)(v19 + 20) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 44LL) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 68LL) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 92LL) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 116LL) = 0;
          *(_DWORD *)(v5 + 528) += a2;
          break;
        case '3':
          if ( !*(_DWORD *)(v5 + 528) )
          {
            goto LABEL_17;
          }
          *(_DWORD *)(v5 + 532) += a2;
          break;
        case '5':
          if ( *(_DWORD *)(v5 + 520) )
          {
            *(_DWORD *)(v5 + 524) += a2;
          }
          else
          {
            v9 = 0;
          }
          break;
        default:
LABEL_17:
          v9 = 0;
          break;
      }
    }
    ndisSelectiveSuspendSetResumeBusyReason((_DWORD *)v5, 0, a3, 0);
    goto LABEL_7;
  }
  v12 = 0;
  ndisPendWorkOnSetBusyAsyncLocked(
    v5,
    (unsigned __int64 (*)(void *, struct _NET_BUFFER_LIST *))a3,
    a4,
    a5,
    &v24,
    &v25,
    v23);
  if ( !v23[0] || (*(_DWORD *)(v5 + 504) & 0xC0) != 0 )
  {
    v10 = v24;
LABEL_7:
    v15 = a1;
    goto LABEL_8;
  }
  if ( a3 == 50 )
  {
    v6 = *(_DWORD *)(v5 + 632);
  }
  ndisSelectiveSuspendSetResumeBusyReason((_DWORD *)v5, 1, a3, v6);
  v6 = a3;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v15 = a1;
  }
  else
  {
    *(_DWORD *)v22 = a3;
    v15 = a1;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xFu,
      0x27u,
      (LPGUID)&WPP_63e371e5a248373aa5c809d99c379eef_Traceguids,
      a1,
      *(_QWORD *)v22);
  }
  *(_DWORD *)(v5 + 504) |= 0x40u;
  ndisScheduleWorkItemInternal((struct _NDIS_WORK_ITEM *)(v5 + 376));
  v10 = v24;
LABEL_8:
  if ( (*(_DWORD *)(v5 + 504) & 0x200) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v11);
    return 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v5, v11);
  if ( v10 )
  {
    if ( byte_1401257C0 && (*(_DWORD *)(v15 + 5872) & 2) != 0 )
    {
      PktMonClientNblDropNdis(v15 + 5816, (__int64)v10, v17, 2LL, -1071448017, -536866805);
    }
    NdisSetStatusInNblChain(v10, -1071448052);
    ndisMSendNetBufferListsCompleteInternal((struct _NDIS_FILTER_BLOCK *)v15, v10, 0, 0);
  }
  if ( v25.Flink != &v25 )
  {
    ndisCancelDequeuedDirectOidRequests((struct _NDIS_MINIPORT_BLOCK *)v15, &v25);
  }
  if ( v6 && (byte_140123041 & 8) != 0 )
  {
    LODWORD(MessageGuid) = v6;
    McTemplateK0qq_EtwWriteTransfer(
      v16,
      &SSResumeRequested,
      (const GUID *)(v15 + 4008),
      (*(_QWORD *)(v15 + 4024) >> 24) & 0xFFFFFF,
      (__int64)MessageGuid);
  }
  return v12 && v9;
}
