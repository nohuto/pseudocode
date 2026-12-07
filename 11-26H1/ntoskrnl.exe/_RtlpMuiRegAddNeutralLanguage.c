/*
 * XREFs of _RtlpMuiRegAddNeutralLanguage
 * Callers:
 *     _RtlpMuiRegInitAnyLanguage
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpMuiRegAddNeutralLanguage(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  *(_WORD *)(a2 + 8) &= 0x3FFFu;
  result = 0LL;
  *(_WORD *)(a2 + 10) = 0;
  return result;
}
