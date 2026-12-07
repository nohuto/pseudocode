/*
 * XREFs of ndisFInvokeDirectOidRequest
 * Callers:
 *     ?ndisFDoDirectOidRequestInternal@@YAXPEAX@Z
 * Callees:
 *     ?ndisOidCloneForCompatibility@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qDq
 *     WPP_RECORDER_SF_qDqD
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qql
 */

__int64 __fastcall ndisFInvokeDirectOidRequest(
        struct _NDIS_OBJECT_HEADER *a1,
        struct _NDIS_OID_REQUEST *a2,
        __int64 a3)
{
  __int64 v3; // r14
  NDIS_OID Oid; // r15d
  NDIS_STATUS v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  struct _NDIS_OID_REQUEST *v10; // rdi
  unsigned int v11; // ebx
  struct _NDIS_OID_REQUEST *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r14
  char v16[8]; // [rsp+30h] [rbp-48h]
  char v17[8]; // [rsp+38h] [rbp-40h]
  PVOID P; // [rsp+80h] [rbp+8h] BYREF

  v3 = *(_QWORD *)&a1[4].Type;
  Oid = a2->DATA.QUERY_INFORMATION.Oid;
  P = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      a3,
      0x16u,
      (LPGUID)&WPP_9d376253b0833eb8aa23ff873eb010f6_Traceguids,
      a1,
      Oid,
      a2);
  }
  v7 = ndisOidCloneForCompatibility(a1, a2, 0, (struct _NDIS_OID_REQUEST **)&P);
  v10 = (struct _NDIS_OID_REQUEST *)P;
  v11 = v7;
  if ( !v7 )
  {
    if ( P && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v17 = *((_DWORD *)P + 8);
      WPP_RECORDER_SF_qql(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x17u,
        (LPGUID)&WPP_9d376253b0833eb8aa23ff873eb010f6_Traceguids,
        a2,
        P,
        *(_QWORD *)v17);
    }
    v12 = a2;
    if ( v10 )
    {
      v12 = v10;
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD, struct _NDIS_OID_REQUEST *))(v3 + 296))(*(_QWORD *)&a1[6].Type, v12);
  }
  if ( v11 != 259 && v10 )
  {
    v13 = *(_QWORD *)&v10->NdisReserved[24];
    if ( v13 )
    {
      *(_QWORD *)&v10->NdisReserved[24] = 0LL;
      if ( v10->RequestType == NdisRequestMethod )
      {
        *(_DWORD *)(v13 + 60) = v10->DATA.METHOD_INFORMATION.BytesWritten;
        *(_DWORD *)(v13 + 64) = v10->DATA.METHOD_INFORMATION.BytesRead;
        *(_DWORD *)(v13 + 68) = v10->DATA.METHOD_INFORMATION.BytesNeeded;
        *(_QWORD *)(v13 + 40) = v10->DATA.QUERY_INFORMATION.InformationBuffer;
        *(_DWORD *)(v13 + 48) = v10->DATA.QUERY_INFORMATION.InformationBufferLength;
        *(_DWORD *)(v13 + 52) = v10->DATA.QUERY_INFORMATION.BytesWritten;
      }
      else
      {
        *(_DWORD *)(v13 + 52) = v10->DATA.QUERY_INFORMATION.BytesWritten;
        *(_DWORD *)(v13 + 56) = v10->DATA.QUERY_INFORMATION.BytesNeeded;
        *(_QWORD *)(v13 + 40) = v10->DATA.QUERY_INFORMATION.InformationBuffer;
        *(_DWORD *)(v13 + 48) = v10->DATA.QUERY_INFORMATION.InformationBufferLength;
      }
      v14 = *(_QWORD *)&v10->NdisReserved[24];
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xBu,
          0xDu,
          (LPGUID)&WPP_30382edc5f5534ea1982f80fa9fe2d2c_Traceguids,
          v10,
          v10->RequestHandle);
      }
      if ( v14 )
      {
        *(_BYTE *)(v14 + 232) = v10->SupportedRevision;
        *(_DWORD *)(v14 + 152) = *(_DWORD *)&v10->NdisReserved[80];
      }
      ExFreePoolWithTag(v10, 0);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v11;
      }
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x10u,
        (LPGUID)&WPP_30382edc5f5534ea1982f80fa9fe2d2c_Traceguids);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v16 = Oid;
    WPP_RECORDER_SF_qDqD(
      WPP_GLOBAL_Control->AutoLogContext,
      v8,
      v9,
      0x18u,
      (LPGUID)&WPP_9d376253b0833eb8aa23ff873eb010f6_Traceguids,
      a1,
      *(_QWORD *)v16,
      a2,
      v11);
  }
  return v11;
}
