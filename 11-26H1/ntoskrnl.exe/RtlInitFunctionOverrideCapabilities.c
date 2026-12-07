/*
 * XREFs of RtlInitFunctionOverrideCapabilities
 * Callers:
 *     MiInitializeFunctionOverrides
 * Callees:
 *     RtlpInitFunctionOverrideCapabilities
 */

char __fastcall RtlInitFunctionOverrideCapabilities(__int64 a1, __int64 a2, __int64 a3)
{
  char result; // al
  unsigned __int64 i; // r8

  result = RtlpInitFunctionOverrideCapabilities(a1, a3);
  if ( a2 )
  {
    for ( i = 0LL; i < 0x5A; ++i )
    {
      result = *(_BYTE *)(a2 + i);
      *(_BYTE *)(i + a1) &= result;
    }
  }
  return result;
}
