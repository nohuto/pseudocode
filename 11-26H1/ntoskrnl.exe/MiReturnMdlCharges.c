/*
 * XREFs of MiReturnMdlCharges
 * Callers:
 *     MiFreeBootPageTable
 *     MiReturnMdlExcess
 * Callees:
 *     MiReleaseNonPagedResources
 *     MiReleaseNonPagedResourcesNotExposed
 */

void __fastcall MiReturnMdlCharges(__int64 a1, unsigned __int64 a2, char a3)
{
  if ( (a3 & 1) != 0 )
  {
    MiReleaseNonPagedResourcesNotExposed(a1, a2);
  }
  else
  {
    MiReleaseNonPagedResources(a1, a2);
  }
  if ( (a3 & 2) == 0 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 23488), -(__int64)a2);
  }
}
