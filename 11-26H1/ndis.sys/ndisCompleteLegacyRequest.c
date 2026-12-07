/*
 * XREFs of ?ndisCompleteLegacyRequest@@YAXPEAXHPEAU_NDIS_REQUEST@@@Z
 * Callers:
 *     ?ndisMAbortRequests@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisMQueryInformationComplete
 *     NdisMSetInformationComplete
 * Callees:
 *     ?ndisMOidRequestCompleteInternal@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H1@Z
 *     WPP_RECORDER_SF_qqL
 *     WPP_RECORDER_SF_qqqL
 */

void __fastcall ndisCompleteLegacyRequest(struct _NDIS_MINIPORT_BLOCK *a1, int a2, struct _NDIS_REQUEST *a3)
{
  KIRQL v6; // al
  _NDIS_REQUEST *PendingRequest; // rsi
  _NDIS_OID_REQUEST *PendingOidRequest; // r14
  __int64 v9; // rdx
  _NDIS_REQUEST_TYPE RequestType; // ecx
  struct _NDIS_OID_REQUEST *v11; // r9
  char v12[8]; // [rsp+38h] [rbp-40h]

  v6 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  a1->MiniportThread = KeGetCurrentThread();
  if ( a3 )
  {
    PendingOidRequest = *(_NDIS_OID_REQUEST **)&a3->MacReserved[8];
    PendingRequest = a3;
  }
  else
  {
    PendingRequest = a1->PendingRequest;
    PendingOidRequest = a1->PendingOidRequest;
    a1->PendingRequest = 0LL;
  }
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v6);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      v9,
      0xBu,
      0x24u,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      a1,
      PendingOidRequest,
      PendingRequest,
      a2);
  }
  if ( PendingRequest )
  {
    RequestType = PendingRequest->RequestType;
    if ( RequestType == NdisRequestQueryInformation || (unsigned int)(RequestType - 1) <= 1 )
    {
      PendingOidRequest->DATA.QUERY_INFORMATION.BytesWritten = PendingRequest->DATA.QUERY_INFORMATION.BytesWritten;
      PendingOidRequest->DATA.QUERY_INFORMATION.BytesNeeded = PendingRequest->DATA.QUERY_INFORMATION.BytesNeeded;
    }
    ExFreePoolWithTag(PendingRequest, 0);
    v11 = PendingOidRequest;
    if ( !a3 )
    {
      v11 = 0LL;
    }
    ndisMOidRequestCompleteInternal(a1, PendingOidRequest, a2, v11);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v12 = a2;
      WPP_RECORDER_SF_qqL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x25u,
        (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
        a1,
        PendingOidRequest,
        *(_QWORD *)v12);
    }
  }
}
