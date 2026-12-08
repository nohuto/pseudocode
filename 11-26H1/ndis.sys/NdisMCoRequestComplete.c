/*
 * XREFs of NdisMCoRequestComplete
 * Callers:
 *     ?ndisMCoOidRequestToRequest@@YAHPEAX0PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     _guard_dispatch_icall
 *     NdisMOidRequestComplete
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qql
 */

void __stdcall NdisMCoRequestComplete(NDIS_STATUS Status, NDIS_HANDLE MiniportAdapterHandle, PNDIS_REQUEST Request)
{
  _NDIS_REQUEST_TYPE RequestType; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rbp
  int v10; // eax
  struct _NDIS_OID_REQUEST *v11; // rdx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xAu,
      (LPGUID)&WPP_f2e723125d8f3d1097c3ab5c6e889825_Traceguids,
      MiniportAdapterHandle,
      Request,
      Status);
  }
  RequestType = Request->RequestType;
  v7 = *(_QWORD *)&Request->MacReserved[8];
  if ( RequestType == NdisRequestQueryInformation || (unsigned int)(RequestType - 1) < 2 )
  {
    *(_DWORD *)(v7 + 52) = Request->DATA.QUERY_INFORMATION.BytesWritten;
    *(_DWORD *)(v7 + 56) = Request->DATA.QUERY_INFORMATION.BytesNeeded;
  }
  v8 = *(_DWORD *)(v7 + 88);
  if ( (v8 & 0x220) != 0 )
  {
    v9 = *(_QWORD *)(v7 + 104);
    if ( Request->RequestType == NdisRequestQueryInformation
      && Request->DATA.QUERY_INFORMATION.Oid == 65806
      && Request->DATA.QUERY_INFORMATION.InformationBufferLength
      && v9
      && (*(_DWORD *)(v9 + 224) & 4) != 0 )
    {
      *(_DWORD *)Request->DATA.QUERY_INFORMATION.InformationBuffer |= 0xA0u;
    }
    v10 = *(_DWORD *)(v7 + 88);
    if ( (v10 & 0x2000) != 0 )
    {
      v11 = (struct _NDIS_OID_REQUEST *)*((_QWORD *)MiniportAdapterHandle + 276);
      *((_QWORD *)MiniportAdapterHandle + 72) = 0LL;
      NdisMOidRequestComplete(MiniportAdapterHandle, v11, Status);
    }
    else
    {
      if ( (v10 & 0x200) != 0 )
      {
        if ( (v10 & 8) != 0 )
        {
          *(_DWORD *)(v7 + 80) = Status;
          KeSetEvent((PRKEVENT)(v7 + 112), 0, 0);
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, NDIS_STATUS))(v9 + 1160))(
          *(_QWORD *)(v9 + 32),
          *(_QWORD *)(v7 + 128),
          0LL,
          v7,
          Status);
      }
      ndisMDereferenceOpenUnlocked((struct _NDIS_OPEN_BLOCK *)v9, 6u);
    }
  }
  else if ( (v8 & 8) != 0 )
  {
    *(_DWORD *)(v7 + 80) = Status;
    KeSetEvent((PRKEVENT)(v7 + 112), 0, 0);
  }
  ExFreePoolWithTag(Request, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xBu,
      (LPGUID)&WPP_f2e723125d8f3d1097c3ab5c6e889825_Traceguids);
  }
}
