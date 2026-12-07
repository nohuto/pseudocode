/*
 * XREFs of IommuFlushDomainVaList
 * Callers:
 *     <none>
 * Callees:
 *     IommupHvFlushDeviceDomainVaList
 */

__int64 __fastcall IommuFlushDomainVaList(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_DWORD *)(a1 + 8) != 2 )
  {
    return 3221225711LL;
  }
  if ( HalpHvIommu )
  {
    return IommupHvFlushDeviceDomainVaList(*(_DWORD *)(a1 + 48), *(_BYTE *)(a1 + 52), a3);
  }
  return 3221225474LL;
}
