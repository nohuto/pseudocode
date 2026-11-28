/*
 * XREFs of FlIfDeleteCompartment @ 0x1401ACF58
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x140106338 (FlpProcessIsolationConfiguration.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x14012C1E0 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpDisableVirtualInterfaceConfiguration @ 0x14014E1FC (FlpDisableVirtualInterfaceConfiguration.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlIfDeleteCompartment(unsigned int a1)
{
  PVOID *i; // rax
  unsigned int v2; // ebx

  if ( a1 < 2 )
    return 3221225485LL;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  for ( i = (PVOID *)qword_140232168; i != &qword_140232168; i = (PVOID *)*i )
  {
    if ( *((_DWORD *)i + 17) == a1 && (i[79] || i[78]) )
    {
      v2 = -1073740024;
      goto LABEL_10;
    }
  }
  v2 = NsiSetAllParameters(1LL, 3LL, &NPI_MS_NDIS_MODULEID);
LABEL_10:
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  return v2;
}
