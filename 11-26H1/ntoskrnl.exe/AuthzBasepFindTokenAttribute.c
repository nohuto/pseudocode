/*
 * XREFs of AuthzBasepFindTokenAttribute
 * Callers:
 *     AuthzBasepQueryTokenAttributeAndValues
 * Callees:
 *     AuthzBasepEqualUnicodeString
 */

__int64 **__fastcall AuthzBasepFindTokenAttribute(const void **a1)
{
  __int64 v1; // rdi
  unsigned int i; // ebx

  v1 = 0LL;
  for ( i = 0; i < 4; ++i )
  {
    if ( AuthzBasepEqualUnicodeString(a1, (const UNICODE_STRING *)(&TokenAttributeLookupTable)[2 * i]) )
    {
      return &(&TokenAttributeLookupTable)[2 * i];
    }
  }
  return (__int64 **)v1;
}
