/*
 * XREFs of DestroyPrivateObjectSecurity @ 0x18005FE30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall DestroyPrivateObjectSecurity(PSECURITY_DESCRIPTOR *ObjectDescriptor)
{
  int v1; // eax

  v1 = RtlDeleteSecurityObject(ObjectDescriptor);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
