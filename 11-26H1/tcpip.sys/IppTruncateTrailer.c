/*
 * XREFs of IppTruncateTrailer
 * Callers:
 *     IppInsertExtensionHeaders
 *     IppPacketizeDatagrams
 * Callees:
 *     IpSecGetPacketInformation
 */

__int64 __fastcall IppTruncateTrailer(__int64 a1, PNET_BUFFER a2, __int64 a3)
{
  __int64 v5; // rbx
  unsigned int v6; // edx
  __int64 result; // rax

  v5 = (unsigned int)*(_QWORD *)(a1 + 160);
  IpSecGetPacketInformation(a1, a2->DataLength - *(_DWORD *)(a3 + 16), (unsigned __int8 *)(a3 + 32));
  if ( v5 )
  {
    v6 = 0;
  }
  else
  {
    v6 = *(unsigned __int8 *)(a3 + 32) + *(_DWORD *)(a3 + 8) + 2;
  }
  result = *(unsigned int *)(a3 + 16);
  if ( (unsigned int)result > v6 )
  {
    result = (unsigned int)result - v6;
    a2->DataLength -= result;
    LODWORD(a2->ProtocolReserved[1]) += result;
  }
  return result;
}
