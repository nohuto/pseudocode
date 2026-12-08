/*
 * XREFs of ndisCoOidRequestToRequest
 * Callers:
 *     NdisCoOidRequest
 *     NdisMCmOidRequest
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ndisCoOidRequestToRequest(
        __int64 (__fastcall **a1)(__int64, __int64, __int64, PVOID),
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PNDIS_OID_REQUEST a5)
{
  _DWORD *Pool2; // rax
  _DWORD *v10; // rbx
  NDIS_REQUEST_TYPE RequestType; // ecx
  __int32 v13; // ecx
  ULONG *p_BytesNeeded; // rax
  ULONG *v15; // rcx
  ULONG v16; // ecx
  PVOID InformationBuffer; // r8
  UINT InformationBufferLength; // r9d
  UINT BytesWritten; // edx
  unsigned int v20; // edi
  ULONG *v21; // [rsp+60h] [rbp-38h]

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'erDN');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  RequestType = a5->RequestType;
  Pool2[6] |= 0x400u;
  Pool2[8] = RequestType;
  *((_QWORD *)Pool2 + 1) = a5;
  if ( RequestType == NdisRequestQueryInformation )
  {
LABEL_8:
    p_BytesNeeded = &a5->DATA.QUERY_INFORMATION.BytesNeeded;
    v15 = &a5->DATA.QUERY_INFORMATION.BytesNeeded;
    goto LABEL_9;
  }
  v13 = RequestType - 1;
  if ( v13 )
  {
    if ( v13 == 11 )
    {
      ExFreePoolWithTag(Pool2, 0);
      return 3221225659LL;
    }
    goto LABEL_8;
  }
  p_BytesNeeded = &a5->DATA.QUERY_INFORMATION.BytesNeeded;
  v15 = &a5->DATA.QUERY_INFORMATION.BytesNeeded;
LABEL_9:
  v16 = *v15;
  v21 = p_BytesNeeded;
  InformationBuffer = a5->DATA.QUERY_INFORMATION.InformationBuffer;
  InformationBufferLength = a5->DATA.QUERY_INFORMATION.InformationBufferLength;
  BytesWritten = a5->DATA.QUERY_INFORMATION.BytesWritten;
  v10[10] = a5->DATA.QUERY_INFORMATION.Oid;
  *((_QWORD *)v10 + 6) = InformationBuffer;
  v10[14] = InformationBufferLength;
  v10[15] = BytesWritten;
  v10[16] = v16;
  v20 = (*a1)(a2, a3, a4, v10);
  if ( v20 != 259 )
  {
    a5->DATA.QUERY_INFORMATION.BytesWritten = v10[15];
    *v21 = v10[16];
    ExFreePoolWithTag(v10, 0);
  }
  return v20;
}
