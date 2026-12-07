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

__int64 __fastcall IPSecGetCryptoProcessedLength(__int64 a1, __int64 a2, int a3)
{
  __int64 *v3; // rax
  int v4; // edi
  int SegmentationOffloadPacketCount; // ebx
  unsigned int v9; // r9d
  char v10; // r10
  int v11; // r10d
  int v12; // r9d

  v3 = *(__int64 **)(a1 + 8);
  v4 = 0;
  SegmentationOffloadPacketCount = 0;
  while ( v3 )
  {
    v4 += *((_DWORD *)v3 + 6);
    v3 = (__int64 *)*v3;
    ++SegmentationOffloadPacketCount;
  }
  IPSecIsEspSa(a2);
  if ( (unsigned int)IPSecIsAhSa(a2) )
  {
    if ( v10 && (*(_DWORD *)IpSecGetSecurityContext(a1) & 0x1000) != 0 )
    {
      SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(a1);
    }
    if ( (unsigned int)IPSecIsEspSa(a2) )
    {
      v12 = SegmentationOffloadPacketCount * (a3 + IPsecGetEspOverhead(a2));
    }
    else
    {
      v12 = a3 * SegmentationOffloadPacketCount;
    }
    return (unsigned int)(v11 + v12);
  }
  return v9;
}
