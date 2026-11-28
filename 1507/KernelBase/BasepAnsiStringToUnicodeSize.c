/*
 * XREFs of BasepAnsiStringToUnicodeSize @ 0x1800BC150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepAnsiStringToUnicodeSize(const ANSI_STRING *a1)
{
  if ( NlsMbCodePageTag )
    return RtlxAnsiStringToUnicodeSize(a1);
  else
    return 2LL * a1->Length + 2;
}
