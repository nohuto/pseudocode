/*
 * XREFs of HalpIommuFlushDomainTbs
 * Callers:
 *     HalpIommuDomainMapIdentityRange
 *     HalpIommuDomainUnmapIdentityRange
 *     HalpIommuDomainUnmapLogicalRange
 *     IommuUnmapLogicalRange
 * Callees:
 *     HalpIommuFlushDmaDomain
 *     IommupHvFlushDomainTbs
 */

__int64 __fastcall HalpIommuFlushDomainTbs(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  __int64 v7; // rbx

  if ( HalpHvIommu )
  {
    IommupHvFlushDomainTbs(a1, a2, a3);
  }
  else
  {
    v4 = a2 & 0xFFFFFFFFFFFFF000uLL;
    v5 = a3 + (a2 & 0xFFF) + 4095;
    v6 = v5 >> 12;
    if ( v5 >= 0x1000 )
    {
      do
      {
        v7 = 1024LL;
        if ( v6 < 0x400 )
        {
          v7 = v6;
        }
        HalpIommuFlushDmaDomain(a1, (v7 - 1) ^ (v4 ^ (v7 - 1)) & 0xFFFFFFFFFFFFFC00uLL);
        v6 -= v7;
        v4 += v7 << 12;
      }
      while ( v6 );
    }
  }
  return 0LL;
}
