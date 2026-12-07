/*
 * XREFs of PsGetCurrentServerSiloName
 * Callers:
 *     <none>
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 */

PUNICODE_STRING PsGetCurrentServerSiloName(void)
{
  UNICODE_STRING *v0; // rax
  UNICODE_STRING *v1; // rcx

  v0 = (UNICODE_STRING *)((char *)PsGetCurrentServerSiloGlobals() + 1248);
  v1 = (UNICODE_STRING *)&PspDefaultSiloName;
  if ( v0->Length )
  {
    return v0;
  }
  return v1;
}
