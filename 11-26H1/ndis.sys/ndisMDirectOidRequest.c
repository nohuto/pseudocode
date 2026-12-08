/*
 * XREFs of ?ndisMDirectOidRequest@@YAHPEAXPEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOidRequestDirectOid@@YAEK@Z
 *     ?ndisDoDirectOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisReferenceOpenByHandle@@YAEPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qql
 */

__int64 __fastcall ndisMDirectOidRequest(_QWORD *a1, struct _NDIS_OID_REQUEST *a2)
{
  unsigned int v4; // edi
  struct _NDIS_MINIPORT_BLOCK *v5; // rdx
  char v7[4]; // [rsp+38h] [rbp-10h]

  v4 = -1073741823;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xDu,
      (LPGUID)&WPP_9d376253b0833eb8aa23ff873eb010f6_Traceguids,
      a1,
      a2);
  }
  if ( IsOidRequestDirectOid(a2->DATA.QUERY_INFORMATION.Oid) )
  {
    if ( (unsigned __int8)ndisReferenceOpenByHandle((__int64)a1, 6u) )
    {
      if ( !*(_QWORD *)(a1[3] + 776LL) )
      {
        goto LABEL_9;
      }
      v5 = (struct _NDIS_MINIPORT_BLOCK *)a1[2];
      if ( (v5->DriverVerifyFlags & 0x400) == 0 )
      {
        a2->SupportedRevision = 1;
      }
      *(_OWORD *)a2->NdisReserved = 0LL;
      *(_OWORD *)&a2->NdisReserved[16] = 0LL;
      *(_OWORD *)&a2->NdisReserved[32] = 0LL;
      *(_OWORD *)&a2->NdisReserved[48] = 0LL;
      *(_OWORD *)&a2->NdisReserved[64] = 0LL;
      *(_OWORD *)&a2->NdisReserved[80] = 0LL;
      *(_OWORD *)&a2->NdisReserved[96] = 0LL;
      *(_DWORD *)&a2->NdisReserved[16] |= 0x200020u;
      *(_QWORD *)&a2->NdisReserved[32] = a1;
      v4 = ndisDoDirectOidRequest(a2, v5, 0LL, 0LL);
      if ( v4 != 259 )
      {
LABEL_9:
        ndisMDereferenceOpenUnlocked((struct _NDIS_OPEN_BLOCK *)a1, 6u);
      }
    }
    else
    {
      v4 = -1073676286;
    }
  }
  else
  {
    v4 = -1073741637;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = v4;
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xEu,
      (LPGUID)&WPP_9d376253b0833eb8aa23ff873eb010f6_Traceguids,
      a1,
      a2,
      *(_DWORD *)v7);
  }
  return v4;
}
