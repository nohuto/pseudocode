/*
 * XREFs of RtlDoesNameContainWildCards
 * Callers:
 *     RtlpIsNameInExpressionPrivate
 * Callees:
 *     <none>
 */

BOOLEAN RtlDoesNameContainWildCards(PCUNICODE_STRING Expression)
{
  wchar_t *Buffer; // rdx
  wchar_t *i; // rcx

  if ( Expression->Length )
  {
    Buffer = Expression->Buffer;
    for ( i = &Buffer[((unsigned __int64)Expression->Length >> 1) - 1]; i >= Buffer && *i != 92; --i )
    {
      if ( *i < 0x40u && (byte_180186520[*i] & 8) != 0 )
      {
        return 1;
      }
    }
  }
  return 0;
}
