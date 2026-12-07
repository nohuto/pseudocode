/*
 * XREFs of PsDereferenceImpersonationToken
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObject
 */

void __stdcall PsDereferenceImpersonationToken(PACCESS_TOKEN ImpersonationToken)
{
  if ( ImpersonationToken )
  {
    ObfDereferenceObject(ImpersonationToken);
  }
}
