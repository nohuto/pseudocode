/*
 * XREFs of IPSecGetFilterFromNLTLInfo
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection
 *     IPsecSaOnConnectionOffloaded
 * Callees:
 *     IPSecDerefNsConnEntry
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe
 *     IPsecGetSpecificTuplesFromEndptIfAvail
 */

void __fastcall IPSecGetFilterFromNLTLInfo(int a1, unsigned int **a2, _WORD *a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  __int64 v6; // rbx
  _WORD *v9; // rcx
  _DWORD *v10; // r8
  _WORD *v11; // [rsp+40h] [rbp+18h] BYREF

  v6 = (__int64)a5;
  v11 = 0LL;
  if ( a1 )
  {
    *a5 = 6;
    *(_OWORD *)(v6 + 4) = *(_OWORD *)**((_QWORD **)*a2 + 2);
    *(_OWORD *)(v6 + 20) = *(_OWORD *)a2[2];
  }
  else
  {
    *a5 = 4;
    *(_DWORD *)(v6 + 4) = _byteswap_ulong(***((_DWORD ***)*a2 + 2));
    *(_DWORD *)(v6 + 8) = _byteswap_ulong(*a2[2]);
    IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a4, (__int64 *)&v11, (int)a3);
    v9 = v11;
    if ( v11 )
    {
      *(_WORD *)(v6 + 14) = v11[6];
      *(_WORD *)(v6 + 12) = v9[7];
      IPSecDerefNsConnEntry((__int64)v9, (PVOID *)&v11);
    }
    else
    {
      *(_DWORD *)(v6 + 12) = 0;
    }
  }
  v10 = a6;
  *(_WORD *)(v6 + 52) = *a3;
  *(_WORD *)(v6 + 54) = a3[1];
  *(_BYTE *)(v6 + 56) = 6;
  *v10 = 0;
  IPsecGetSpecificTuplesFromEndptIfAvail(a4, v6, v10);
}
