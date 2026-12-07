/*
 * XREFs of NdisAllocateCloneOidRequest
 * Callers:
 *     ?ndisOidCloneForCompatibility@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 * Callees:
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDDqq
 */

NDIS_STATUS __stdcall NdisAllocateCloneOidRequest(
        NDIS_HANDLE SourceHandle,
        PNDIS_OID_REQUEST OidRequest,
        UINT PoolTag,
        PNDIS_OID_REQUEST *ClonedOidRequest)
{
  NDIS_STATUS v5; // esi
  char v6; // bp
  _BYTE *v9; // rbx
  __int64 v11; // rcx
  _BYTE *Pool2; // rax
  UCHAR Revision; // al
  __int16 v14; // cx
  bool v15; // cf
  NDIS_REQUEST_TYPE RequestType; // ecx
  UINT InformationBufferLength; // edx
  __int64 Oid; // r9
  UINT BytesWritten; // ecx
  __int64 v20; // r8
  int v21; // eax
  __int128 v22; // xmm0
  int v23; // eax
  int v24; // eax
  __int64 v25; // rdx
  USHORT Size; // dx
  __int64 v27; // rcx
  int BugCheckParameter4; // [rsp+20h] [rbp-58h]

  v5 = 0;
  v6 = 0;
  v9 = 0LL;
  if ( (*(_DWORD *)&OidRequest->NdisReserved[16] & 0x20) == 0
    && *(_BYTE *)SourceHandle != 18
    && ((*(_BYTE *)SourceHandle - 5) & 0xEF) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0xAu,
        (LPGUID)&WPP_30382edc5f5534ea1982f80fa9fe2d2c_Traceguids,
        SourceHandle);
    }
    v5 = -1073741811;
    goto LABEL_7;
  }
  if ( *(_BYTE *)SourceHandle != 18 && (*(_DWORD *)&OidRequest->NdisReserved[16] & 0x20) == 0 )
  {
    if ( *(_BYTE *)SourceHandle == 5 )
    {
      v11 = *((_QWORD *)SourceHandle + 2);
      if ( *(_BYTE *)(v11 + 100) <= 6u && (*(_BYTE *)(v11 + 100) != 6 || *(_BYTE *)(v11 + 101) < 0x32u) )
      {
        goto LABEL_14;
      }
    }
LABEL_29:
    v6 = 1;
    goto LABEL_14;
  }
  v27 = *((_QWORD *)SourceHandle + 3);
  if ( *(_BYTE *)(v27 + 56) > 6u || *(_BYTE *)(v27 + 56) == 6 && *(_BYTE *)(v27 + 57) >= 0x32u )
  {
    goto LABEL_29;
  }
LABEL_14:
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xF8uLL, PoolTag);
  v9 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = -106;
    if ( !v6 )
    {
      Revision = 1;
      v14 = 236;
      goto LABEL_17;
    }
    Revision = OidRequest->Header.Revision;
    if ( Revision == 1 )
    {
      Size = OidRequest->Header.Size;
      if ( Size >= 0xECu )
      {
LABEL_27:
        v14 = Size;
LABEL_17:
        *((_WORD *)v9 + 1) = v14;
        v9[1] = Revision;
        v15 = OidRequest->Header.Revision < 2u;
        RequestType = OidRequest->RequestType;
        *((_DWORD *)v9 + 2) = OidRequest->PortNumber;
        *((_QWORD *)v9 + 2) = OidRequest->RequestId;
        *((_DWORD *)v9 + 3) = OidRequest->Timeout;
        *((_QWORD *)v9 + 3) = OidRequest->RequestHandle;
        v9[232] = OidRequest->SupportedRevision;
        *((_DWORD *)v9 + 1) = RequestType;
        if ( !v15 || (*(_DWORD *)&OidRequest->NdisReserved[16] & 0x4000) != 0 )
        {
          *((_DWORD *)v9 + 60) = OidRequest[1].Header;
          *((_DWORD *)v9 + 61) = OidRequest[1].RequestType;
        }
        InformationBufferLength = OidRequest->DATA.QUERY_INFORMATION.InformationBufferLength;
        if ( RequestType == NdisRequestMethod )
        {
          *((_DWORD *)v9 + 16) = OidRequest->DATA.METHOD_INFORMATION.BytesRead;
          *((_DWORD *)v9 + 17) = OidRequest->DATA.METHOD_INFORMATION.BytesNeeded;
          *((_DWORD *)v9 + 15) = OidRequest->DATA.METHOD_INFORMATION.BytesWritten;
          *((_DWORD *)v9 + 12) = InformationBufferLength;
        }
        Oid = OidRequest->DATA.QUERY_INFORMATION.Oid;
        *((_DWORD *)v9 + 8) = Oid;
        *((_DWORD *)v9 + 14) = OidRequest->DATA.QUERY_INFORMATION.BytesNeeded;
        BytesWritten = OidRequest->DATA.QUERY_INFORMATION.BytesWritten;
        *((_QWORD *)v9 + 5) = OidRequest->DATA.QUERY_INFORMATION.InformationBuffer;
        *((_DWORD *)v9 + 12) = InformationBufferLength;
        *((_DWORD *)v9 + 13) = BytesWritten;
        v20 = *(unsigned int *)&OidRequest->NdisReserved[16];
        v21 = *((_DWORD *)v9 + 22);
        v22 = *(_OWORD *)&OidRequest->NdisReserved[96];
        *((_QWORD *)v9 + 12) = OidRequest;
        v23 = v21 ^ ((unsigned __int16)v20 ^ (unsigned __int16)v21) & 0x8000 ^ ((unsigned __int8)v20 ^ (unsigned __int8)v21) & 0x80;
        v24 = v23 ^ ((unsigned __int8)v20 ^ (unsigned __int8)v23) & 4 ^ (v20 ^ v23 ^ ((unsigned __int8)v20 ^ (unsigned __int8)v23) & 4) & 0x80000;
        *((_DWORD *)v9 + 38) = *(_DWORD *)&OidRequest->NdisReserved[80];
        v9[144] = OidRequest->NdisReserved[72];
        v25 = v24 ^ ((unsigned int)v20 ^ v24) & 0x800000 ^ ((unsigned int)v20 ^ v24 ^ ((unsigned int)v20 ^ v24) & 0x800000) & 0x1000000;
        LODWORD(v25) = v25 | 0x4000;
        *((_DWORD *)v9 + 22) = v25 ^ (v20 ^ v25) & 0x30000000;
        *(_OWORD *)(v9 + 168) = v22;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qDDqq(
            WPP_GLOBAL_Control->AutoLogContext,
            v25,
            v20,
            Oid,
            BugCheckParameter4,
            (char)SourceHandle);
        }
        goto LABEL_7;
      }
    }
    else if ( Revision == 2 )
    {
      Size = OidRequest->Header.Size;
      if ( Size >= 0xF8u )
      {
        goto LABEL_27;
      }
    }
    KeBugCheckEx(0x7Cu, 0x21uLL, (ULONG_PTR)SourceHandle, (ULONG_PTR)OidRequest, 0LL);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xBu,
      0xBu,
      (LPGUID)&WPP_30382edc5f5534ea1982f80fa9fe2d2c_Traceguids,
      OidRequest);
  }
  v5 = -1073741670;
LABEL_7:
  *ClonedOidRequest = (PNDIS_OID_REQUEST)v9;
  return v5;
}
