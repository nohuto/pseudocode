/*
 * XREFs of HvlDmaFlushDeviceDomainVaList
 * Callers:
 *     <none>
 * Callees:
 *     HvlDmaFlushDeviceDomain
 *     HvlpDmaFastFlushDeviceDomainVaList
 *     HvlpDmaSlowFlushDeviceDomainVaList
 */

__int64 __fastcall HvlDmaFlushDeviceDomainVaList(int *a1, unsigned int a2, const void *a3, char a4)
{
  if ( a2 - 1 > 0x1FB )
  {
    return HvlDmaFlushDeviceDomain(a1);
  }
  if ( a2 > 0xA || (HvlEnlightenments & 0x80u) == 0 )
  {
    return HvlpDmaSlowFlushDeviceDomainVaList(a1, a2, a3, a4);
  }
  return HvlpDmaFastFlushDeviceDomainVaList(a1, a2, a3, a4);
}
