/*
 * XREFs of SepValidateCAPID
 * Callers:
 *     SeRmReferenceFindCapName
 * Callees:
 *     memcmp
 *     RtlValidSid
 */

__int64 __fastcall SepValidateCAPID(__int64 a1)
{
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( RtlValidSid((PSID)a1) )
  {
    return memcmp((const void *)(a1 + 2), &CAP_AUTHORITY, 6uLL) != 0 ? 0xC0000084 : 0;
  }
  return 3221225592LL;
}
