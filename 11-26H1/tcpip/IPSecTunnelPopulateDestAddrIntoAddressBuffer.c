/*
 * XREFs of IPSecTunnelPopulateDestAddrIntoAddressBuffer @ 0x140268A24
 * Callers:
 *     IPSecSetUpSendDatagram @ 0x14026EA34 (IPSecSetUpSendDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecTunnelPopulateDestAddrIntoAddressBuffer(unsigned int *a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rax
  __int64 result; // rax

  if ( a2 )
  {
    v4 = 20LL;
    *(_OWORD *)(a3 + 20) = *(_OWORD *)a1;
  }
  else
  {
    *(_DWORD *)(a3 + 8) = _byteswap_ulong(*a1);
    v4 = 8LL;
  }
  result = a3 + v4;
  *a4 = result;
  return result;
}
