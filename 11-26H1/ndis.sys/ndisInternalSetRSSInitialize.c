/*
 * XREFs of ?ndisInternalSetRSSInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@K@Z
 * Callers:
 *     ?ndisSetMiniportRSSv1ParametersForMiniportV2@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callees:
 *     ?ndisMInvokeBlockingOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall ndisInternalSetRSSInitialize(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OID_REQUEST *a2)
{
  _BYTE v5[248]; // [rsp+20h] [rbp-E0h] BYREF

  if ( (a1->Flags & 0x80u) == 0 )
  {
    return 0LL;
  }
  memset(v5, 0, sizeof(v5));
  *(_DWORD *)&v5[88] |= 8u;
  *(_QWORD *)&v5[104] = &ndisIntReqGeneric;
  EtwActivityIdControl(3u, (LPGUID)&v5[168]);
  *(_DWORD *)&v5[8] = a2->PortNumber;
  *(_DWORD *)&v5[244] = a2[1].RequestType;
  *(_DWORD *)&v5[236] = *(_DWORD *)(&a2->Reserved2 + 1);
  *(NDIS_OBJECT_HEADER *)&v5[240] = a2[1].Header;
  *(_DWORD *)v5 = 16253590;
  *(_DWORD *)&v5[32] = 66241;
  *(_DWORD *)&v5[4] = 1;
  *(_QWORD *)&v5[40] = 0LL;
  *(_DWORD *)&v5[48] = 0;
  return ndisMInvokeBlockingOidRequest(a1, (struct _NDIS_OID_REQUEST *)v5);
}
