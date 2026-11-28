/*
 * XREFs of ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1801D7410
 * Callers:
 *     ShareJsonResourceHelpers::ConvertWstringToLowerCase @ 0x1802FEB64 (ShareJsonResourceHelpers--ConvertWstringToLowerCase.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1804FBF08 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::wstring::end(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *result; // rax

  if ( a1[3] <= 7uLL )
    v2 = a1;
  else
    v2 = (_QWORD *)*a1;
  result = a2;
  *a2 = (char *)v2 + 2 * a1[2];
  return result;
}
