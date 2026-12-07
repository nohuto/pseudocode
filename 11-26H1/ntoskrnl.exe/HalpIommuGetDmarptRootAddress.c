/*
 * XREFs of HalpIommuGetDmarptRootAddress
 * Callers:
 *     HalpIommuConstructReservedPageTable
 *     HalpIommuGetHardwareDomain
 *     IommupDomainAttachPasidDevice
 *     IommupHvSetUpDomainConfig
 * Callees:
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HalpIommuGetDmarptRootAddress(__int64 a1, unsigned int a2, PHYSICAL_ADDRESS *a3)
{
  unsigned int v3; // r10d
  char *v6; // r8
  unsigned int v7; // r10d
  __int64 v8; // rdx
  int v9; // eax

  v3 = *(_DWORD *)(a1 + 24);
  if ( a2 > v3 )
  {
    return 3221225485LL;
  }
  v6 = *(char **)(a1 + 16);
  v7 = v3 - a2;
  if ( v7 )
  {
    v8 = 0LL;
    do
    {
      v9 = 1 << *(_DWORD *)(a1 + 4 * v8 + 36);
      v8 = (unsigned int)(v8 + 1);
      v6 = *(char **)&v6[v9 << *(_DWORD *)(a1 + 28)];
    }
    while ( (unsigned int)v8 < v7 );
  }
  *a3 = MmGetPhysicalAddress(v6);
  return 0LL;
}
