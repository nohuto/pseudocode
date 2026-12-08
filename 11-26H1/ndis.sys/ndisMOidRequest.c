/*
 * XREFs of ?ndisMOidRequest@@YAHPEAXPEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMTryReferenceOpen@@YAEPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisOidPMAddRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 *     __security_check_cookie
 *     NdisMIndicateStatusEx
 *     NdisMResetMiniport
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDL
 */

__int64 __fastcall ndisMOidRequest(KSPIN_LOCK *a1, struct _NDIS_OID_REQUEST *a2)
{
  unsigned __int8 v4; // si
  KIRQL v5; // r14
  KSPIN_LOCK **i; // rax
  KSPIN_LOCK *v7; // rax
  __int64 v8; // rdx
  struct _NDIS_MINIPORT_BLOCK *v9; // rsi
  NDIS_REQUEST_TYPE RequestType; // eax
  NDIS_OID Oid; // ecx
  unsigned int v12; // eax
  unsigned int v13; // edi
  int v15; // ecx
  __int64 v16; // [rsp+30h] [rbp-C8h]
  int v17; // [rsp+40h] [rbp-B8h] BYREF
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+50h] [rbp-A8h] BYREF

  v4 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x71u,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      a1,
      6);
  }
  v5 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalOpenListLock);
  for ( i = (KSPIN_LOCK **)&ndisGlobalOpenList; ; i = (KSPIN_LOCK **)(v7 + 48) )
  {
    v7 = *i;
    if ( !v7 )
    {
      break;
    }
    if ( v7 == a1 )
    {
      KeAcquireSpinLockAtDpcLevel(a1 + 29);
      if ( (a1[28] & 0x8000) == 0 )
      {
        v4 = ndisMTryReferenceOpen((struct _NDIS_OPEN_BLOCK *)a1, 6u);
      }
      KeReleaseSpinLockFromDpcLevel(a1 + 29);
      break;
    }
  }
  KeReleaseSpinLock(&ndisGlobalOpenListLock, v5);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v16) = 6;
    WPP_RECORDER_SF_qDL(
      WPP_GLOBAL_Control->AutoLogContext,
      v8,
      0x14u,
      0x72u,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      a1,
      v16,
      v4);
  }
  if ( v4 )
  {
    v9 = (struct _NDIS_MINIPORT_BLOCK *)a1[2];
    if ( (v9->DriverVerifyFlags & 0x400) == 0 )
    {
      a2->SupportedRevision = 1;
    }
    RequestType = a2->RequestType;
    if ( RequestType == NdisRequestSetInformation )
    {
      if ( a2->DATA.QUERY_INFORMATION.Oid == 66058 )
      {
        if ( a2->DATA.QUERY_INFORMATION.InformationBufferLength < 4 )
        {
          v13 = -1073676266;
          ndisMDereferenceOpenUnlocked((struct _NDIS_OPEN_BLOCK *)a1, 6u);
          return v13;
        }
        v15 = *(_DWORD *)a2->DATA.QUERY_INFORMATION.InformationBuffer;
        *((_DWORD *)&StatusIndication.Header + 1) = 0;
        v17 = v15;
        memset(&StatusIndication.Guid, 0, 52);
        StatusIndication.StatusBuffer = &v17;
        memset(&StatusIndication.PortNumber, 0, 32);
        StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
        StatusIndication.SourceHandle = v9;
        StatusIndication.StatusCode = 1073807384;
        StatusIndication.StatusBufferSize = 4;
        NdisMIndicateStatusEx(v9, &StatusIndication);
        v13 = 0;
LABEL_35:
        ndisMDereferenceOpenUnlocked((struct _NDIS_OPEN_BLOCK *)a1, 6u);
        return v13;
      }
      if ( a2->DATA.QUERY_INFORMATION.Oid == 66066 )
      {
        if ( (*(_DWORD *)(a1[3] + 64) & 0x20000000) != 0 )
        {
          v13 = 0;
          NdisMResetMiniport(v9);
        }
        else
        {
          v13 = -1073741637;
        }
        goto LABEL_35;
      }
    }
    else if ( RequestType == NdisRequestQueryInformation && a2->DATA.QUERY_INFORMATION.Oid == 66059 )
    {
      if ( a2->DATA.QUERY_INFORMATION.InformationBufferLength >= 8 )
      {
        *(_QWORD *)a2->DATA.QUERY_INFORMATION.InformationBuffer = v9->MediaSpecificAttributes;
        a2->DATA.QUERY_INFORMATION.BytesWritten = v9->MediaSpecificAttributes != 0LL ? 8 : 0;
        v13 = 0;
      }
      else
      {
        v13 = -1073676268;
      }
      goto LABEL_35;
    }
    *(_OWORD *)a2->NdisReserved = 0LL;
    *(_OWORD *)&a2->NdisReserved[16] = 0LL;
    *(_OWORD *)&a2->NdisReserved[32] = 0LL;
    *(_OWORD *)&a2->NdisReserved[48] = 0LL;
    *(_OWORD *)&a2->NdisReserved[64] = 0LL;
    *(_OWORD *)&a2->NdisReserved[80] = 0LL;
    *(_OWORD *)&a2->NdisReserved[96] = 0LL;
    *(_DWORD *)&a2->NdisReserved[16] |= 0x20u;
    *(_QWORD *)&a2->NdisReserved[32] = a1;
    EtwActivityIdControl(3u, (LPGUID)&a2->NdisReserved[96]);
    if ( a2->RequestType != NdisRequestSetInformation
      || (Oid = a2->DATA.QUERY_INFORMATION.Oid, Oid != -50265846)
      && (((Oid + 50265845) & 0xFFFFFFF9) != 0 || Oid == -50265839) )
    {
      v12 = ndisQueueOidRequest(a2, v9, 0LL, 0LL);
    }
    else
    {
      v12 = ndisOidPMAddRemove(v9, 0LL, a2);
    }
    v13 = v12;
    if ( v12 == 259 )
    {
      return v13;
    }
    goto LABEL_35;
  }
  return 3221291010LL;
}
