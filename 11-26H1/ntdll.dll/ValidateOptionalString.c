/*
 * XREFs of ValidateOptionalString
 * Callers:
 *     RtlCreateProcessParametersInternal
 * Callees:
 *     ValidateStringParameter
 */

__int64 __fastcall ValidateOptionalString(__int64 a1)
{
  if ( a1 )
  {
    return ValidateStringParameter(a1);
  }
  else
  {
    return 0LL;
  }
}
