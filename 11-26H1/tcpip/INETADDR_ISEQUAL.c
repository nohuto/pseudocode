/*
 * XREFs of INETADDR_ISEQUAL @ 0x1400B03DC
 * Callers:
 *     AleHasRedirectRecordForFlow @ 0x1400A7E54 (AleHasRedirectRecordForFlow.c)
 *     AlepCreateRedirectRecord @ 0x1400AFF4C (AlepCreateRedirectRecord.c)
 *     UdpConnectRedirectCallback @ 0x1400B0290 (UdpConnectRedirectCallback.c)
 *     TcpFindConnectionTuple @ 0x140164758 (TcpFindConnectionTuple.c)
 * Callees:
 *     <none>
 */

bool __fastcall INETADDR_ISEQUAL(__int64 a1, __int16 *a2)
{
  __int16 v2; // ax

  v2 = *a2;
  if ( *(_WORD *)a1 != 23 )
    return v2 == 2 && *(_DWORD *)(a1 + 4) == *((_DWORD *)a2 + 1);
  return v2 == 23
      && *(_DWORD *)(a1 + 24) == *((_DWORD *)a2 + 6)
      && *(_QWORD *)(a1 + 16) == *((_QWORD *)a2 + 2)
      && *(_QWORD *)(a1 + 8) == *((_QWORD *)a2 + 1);
}
