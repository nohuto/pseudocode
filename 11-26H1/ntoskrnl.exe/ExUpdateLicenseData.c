/*
 * XREFs of ExUpdateLicenseData
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PsGetCurrentServerSiloGlobals
 *     SLUpdateLicenseDataInternal
 */

__int64 ExUpdateLicenseData()
{
  unsigned int *v0; // rdx
  __int64 v1; // rcx
  struct _KLOCK_ENTRIES *v2; // r9

  v1 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 109);
  if ( qword_140FD74B0 )
  {
    return guard_dispatch_icall_no_overrides(v1, (unsigned int)v2, v0);
  }
  else
  {
    return SLUpdateLicenseDataInternal(v1, (int)v2, v0, v2);
  }
}
