/*
 * XREFs of IppTruncateTrailer @ 0x1400DDB98
 * Callers:
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 *     IppInsertExtensionHeaders @ 0x1400DDA20 (IppInsertExtensionHeaders.c)
 * Callees:
 *     IpSecGetPacketInformation @ 0x14028164C (IpSecGetPacketInformation.c)
 */

__int64 __fastcall IppTruncateTrailer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  unsigned int v6; // edx
  __int64 result; // rax

  v5 = (unsigned int)*(_QWORD *)(a1 + 160);
  IpSecGetPacketInformation(a1, (unsigned int)(*(_DWORD *)(a2 + 24) - *(_DWORD *)(a3 + 16)), a3 + 32);
  if ( v5 )
    v6 = 0;
  else
    v6 = *(unsigned __int8 *)(a3 + 32) + *(_DWORD *)(a3 + 8) + 2;
  result = *(unsigned int *)(a3 + 16);
  if ( (unsigned int)result > v6 )
  {
    result = (unsigned int)result - v6;
    *(_DWORD *)(a2 + 24) -= result;
    *(_DWORD *)(a2 + 88) += result;
  }
  return result;
}
