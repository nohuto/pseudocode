/*
 * XREFs of HvlDmaFlushDeviceDomain
 * Callers:
 *     HvlDmaFlushDeviceDomainVaList
 *     HvlpDmaSlowFlushDeviceDomainVaList
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvlpHvToNtStatus
 */

__int64 __fastcall HvlDmaFlushDeviceDomain(int *a1)
{
  int v1; // eax
  unsigned __int16 v2; // ax
  __int64 v4[2]; // [rsp+40h] [rbp-38h] BYREF
  int v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+54h] [rbp-24h]
  __int64 v7; // [rsp+58h] [rbp-20h]

  v1 = *a1;
  v4[1] = 0LL;
  v7 = 0LL;
  v4[0] = -1LL;
  v5 = 1;
  v6 = v1;
  v2 = HvcallFastExtended(65744LL, v4, 0x20u, 0LL, 0);
  return HvlpHvToNtStatus(v2);
}
