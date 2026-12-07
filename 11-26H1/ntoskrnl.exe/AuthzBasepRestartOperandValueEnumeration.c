/*
 * XREFs of AuthzBasepRestartOperandValueEnumeration
 * Callers:
 *     AuthzBasepEvaluateSetRelationship
 *     AuthzBasepValueInSet
 * Callees:
 *     AuthzBasepQuerySecurityAttributeAndValues
 */

__int64 __fastcall AuthzBasepRestartOperandValueEnumeration(__int64 a1)
{
  bool v1; // zf
  __int64 i; // rdx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 12) == 1;
  *(_DWORD *)(a1 + 8) = 0;
  if ( !v1 && *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; i != 2; ++i )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * i + 56) = 0LL;
    }
    return AuthzBasepQuerySecurityAttributeAndValues(*(_QWORD *)(a1 + 16));
  }
  return result;
}
