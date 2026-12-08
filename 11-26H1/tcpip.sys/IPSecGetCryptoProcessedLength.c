/*
 * XREFs of IPSecGetCryptoProcessedLength
 * Callers:
 *     IPSecSendOffload
 * Callees:
 *     IppGetSegmentationOffloadPacketCount
 *     IPsecGetEspOverhead
 *     IpSecGetSecurityContext
 *     IPSecIsAhSa
 *     IPSecIsEspSa
 */

__int64 __fastcall IPSecGetCryptoProcessedLength(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 *v4; // rax
  int v5; // edi
  int SegmentationOffloadPacketCount; // ebx
  unsigned int v10; // r9d
  char v11; // r10
  int v12; // r10d
  int v13; // r9d

  v4 = *(__int64 **)(a1 + 8);
  v5 = 0;
  SegmentationOffloadPacketCount = 0;
  while ( v4 )
  {
    v5 += *((_DWORD *)v4 + 6);
    v4 = (__int64 *)*v4;
    ++SegmentationOffloadPacketCount;
  }
  IPSecIsEspSa(a2);
  if ( (unsigned int)IPSecIsAhSa(a2) )
  {
    if ( v11 && (*(_DWORD *)IpSecGetSecurityContext(a1) & 0x1000) != 0 )
    {
      SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(a1);
    }
    if ( (unsigned int)IPSecIsEspSa(a2) )
    {
      v13 = SegmentationOffloadPacketCount * (a3 + IPsecGetEspOverhead(a2));
    }
    else
    {
      v13 = a3 * SegmentationOffloadPacketCount;
    }
    return (unsigned int)(v12 + v13);
  }
  return v10;
}
