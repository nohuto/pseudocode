/*
 * XREFs of ?match_nt_path_delim@?$nt_path_segment_tokenizer@G@@SA@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180103B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall nt_path_segment_tokenizer<unsigned short>::match_nt_path_delim(_QWORD *a1, _QWORD *a2)
{
  _WORD *v2; // rax
  __int64 v3; // rdx
  _QWORD *result; // rax

  if ( a2[1] && (v2 = (_WORD *)*a2, *(_WORD *)*a2 == 92) )
  {
    v3 = 1LL;
  }
  else
  {
    v3 = 0LL;
    v2 = 0LL;
  }
  *a1 = v2;
  result = a1;
  a1[1] = v3;
  return result;
}
