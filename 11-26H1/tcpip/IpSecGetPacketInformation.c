/*
 * XREFs of IpSecGetPacketInformation @ 0x14028164C
 * Callers:
 *     IppTruncateTrailer @ 0x1400DDB98 (IppTruncateTrailer.c)
 *     IPSecIsPacketFragmentation @ 0x140271940 (IPSecIsPacketFragmentation.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 */

__int64 __fastcall IpSecGetPacketInformation(__int64 a1, unsigned int a2, unsigned __int8 *a3)
{
  __int64 SecurityContext; // r10
  unsigned int v6; // r9d
  int v7; // edx
  unsigned __int8 v8; // r9
  __int64 result; // rax

  SecurityContext = IpSecGetSecurityContext(a1);
  v6 = *(_DWORD *)(SecurityContext + 360);
  v7 = a2 % v6;
  if ( a2 % v6 > v6 - 2 )
    LOBYTE(v6) = 2 * v6;
  v8 = v6 - v7 - 2;
  result = v8;
  *a3 = v8;
  *(_DWORD *)(SecurityContext + 364) = v8;
  return result;
}
