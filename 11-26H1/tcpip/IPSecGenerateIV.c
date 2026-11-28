/*
 * XREFs of IPSecGenerateIV @ 0x140279E20
 * Callers:
 *     IpSecAhInitOutbound @ 0x14026D81C (IpSecAhInitOutbound.c)
 *     IpSecEspInitOutbound @ 0x140279FA0 (IpSecEspInitOutbound.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     IPSecGenerateRandomMaterial @ 0x14027ABB8 (IPSecGenerateRandomMaterial.c)
 */

__int64 __fastcall IPSecGenerateIV(__int64 a1, __int64 a2, __int64 a3, ULONG a4, unsigned int a5, PUCHAR pbBuffer)
{
  unsigned __int8 v6; // al
  __int64 v7; // rbx
  __int64 RandomMaterial; // rax
  unsigned __int64 Src; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
    v6 = *(_BYTE *)(a3 + 1) - 6;
  else
    v6 = *(_BYTE *)(a2 + 1) - 3;
  if ( v6 > 2u )
  {
    RandomMaterial = IPSecGenerateRandomMaterial(pbBuffer, a4);
    v7 = RandomMaterial;
    if ( RandomMaterial )
      WfpReportErrorIPSec(RandomMaterial, (int)"IPSecGenerateIV", 471);
  }
  else
  {
    v7 = 0LL;
    Src = _byteswap_uint64(_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 200), a5) + 1);
    memmove(pbBuffer, &Src, a4);
  }
  return v7;
}
