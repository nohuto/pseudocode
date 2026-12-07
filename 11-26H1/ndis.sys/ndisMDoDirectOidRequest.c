/*
 * XREFs of ?ndisMDoDirectOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@E@Z
 * Callers:
 *     ?ndisDoDirectOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 *     ?ndisReplayDirectOids@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_LIST_ENTRY@@E@Z
 *     ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisWdfSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisClearBusy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ndisMInvokeDirectOidRequest
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqL
 *     WPP_RECORDER_SF_qqLd
 */

__int64 __fastcall ndisMDoDirectOidRequest(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OID_REQUEST *a2, char a3)
{
  unsigned int v6; // ebx
  _KEVENT *AllDirectRequestsCompletedEvent; // r14
  KIRQL v8; // si
  unsigned int DirectOidRequestCount; // eax
  KIRQL v10; // dl
  NDIS_REQUEST_TYPE RequestType; // ecx
  unsigned int v12; // edx
  bool v13; // zf
  __int64 v15; // [rsp+38h] [rbp-40h]
  unsigned __int8 v16; // [rsp+90h] [rbp+18h] BYREF

  v6 = -1073741823;
  AllDirectRequestsCompletedEvent = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x12u,
      (LPGUID)&WPP_9d376253b0833eb8aa23ff873eb010f6_Traceguids,
      a1,
      a2);
  }
  if ( !a3 && a1->SelectiveSuspend && !ndisSetBusyAsync((__int64)a1, 1, 0x32u, (__int64)a2, 0) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x13u,
        (LPGUID)&WPP_9d376253b0833eb8aa23ff873eb010f6_Traceguids,
        a2);
    }
    v6 = 259;
    goto LABEL_44;
  }
  v8 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  v16 = v8;
  DirectOidRequestCount = a1->DirectOidRequestCount;
  a1->MiniportThread = KeGetCurrentThread();
  if ( DirectOidRequestCount >= 0x4E20 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqLd(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x14u,
        (LPGUID)&WPP_9d376253b0833eb8aa23ff873eb010f6_Traceguids,
        a1,
        a2,
        20000,
        DirectOidRequestCount);
    }
    v6 = -1073741670;
    goto LABEL_13;
  }
  if ( (a1->PnPFlags & 0x20000) != 0 )
  {
    v6 = -1073676276;
LABEL_13:
    v10 = v8;
    a1->MiniportThread = 0LL;
    goto LABEL_14;
  }
  if ( (a1->Flags & 0x80000) != 0 )
  {
    v6 = -1073676275;
    goto LABEL_13;
  }
  RequestType = a2->RequestType;
  if ( RequestType == NdisRequestQueryStatistics
    && ((a1->PnPFlags & 0x800) != 0 || a1->CurrentDevicePowerState > PowerDeviceD0) )
  {
    v6 = -2147483633;
    goto LABEL_13;
  }
  v12 = a1->PnPFlags & 0x20100;
  if ( v12 || a1->CurrentDevicePowerState > PowerDeviceD0 )
  {
    if ( (RequestType & 0xFFFFFFFD) != 0 )
    {
      if ( RequestType == NdisRequestSetInformation )
      {
        a2->DATA.QUERY_INFORMATION.BytesWritten = a2->DATA.QUERY_INFORMATION.InformationBufferLength;
        v6 = -1071448017;
        if ( v12 )
        {
          v6 = 0;
        }
      }
      else if ( RequestType == NdisRequestMethod )
      {
        a2->DATA.METHOD_INFORMATION.BytesRead = 0;
      }
    }
    else
    {
      a2->DATA.QUERY_INFORMATION.BytesWritten = 0;
    }
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v8);
    goto LABEL_39;
  }
  ++a1->DirectOidRequestCount;
  *(_DWORD *)&a2->NdisReserved[16] |= 0x10000u;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v8);
  v6 = ndisMInvokeDirectOidRequest(&a1->Header, a2);
  if ( v6 == 259 )
  {
    goto LABEL_44;
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &v16);
  v13 = a1->DirectOidRequestCount-- == 1;
  if ( v13 && a1->AllDirectRequestsCompletedEvent )
  {
    AllDirectRequestsCompletedEvent = a1->AllDirectRequestsCompletedEvent;
    a1->AllDirectRequestsCompletedEvent = 0LL;
  }
  v10 = v16;
  a1->MiniportThread = 0LL;
LABEL_14:
  KeReleaseSpinLock(&a1->Lock, v10);
LABEL_39:
  if ( !a3 && a1->SelectiveSuspend )
  {
    ndisClearBusy(a1, 1, 50);
  }
  if ( AllDirectRequestsCompletedEvent )
  {
    KeSetEvent(AllDirectRequestsCompletedEvent, 0, 0);
  }
LABEL_44:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v15) = v6;
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x15u,
      (LPGUID)&WPP_9d376253b0833eb8aa23ff873eb010f6_Traceguids,
      a1,
      a2,
      v15);
  }
  return v6;
}
