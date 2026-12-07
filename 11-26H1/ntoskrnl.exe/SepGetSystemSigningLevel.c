/*
 * XREFs of SepGetSystemSigningLevel
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SepGetSystemSigningLevel()
{
  __int64 result; // rax

  result = (unsigned __int8)SeILSigningPolicy;
  if ( !SeILSigningPolicy )
  {
    return (unsigned __int8)SeILSigningPolicyRuntime;
  }
  return result;
}
