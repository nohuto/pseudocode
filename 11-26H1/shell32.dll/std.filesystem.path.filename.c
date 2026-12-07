/*
 * XREFs of ?filename@path@filesystem@std@@QEBA?AV123@XZ
 * Callers:
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??R_Is_slash_oper@filesystem@std@@SA_NG@Z
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z
 */

_QWORD *__fastcall std::filesystem::path::filename(std::filesystem *a1, _QWORD *a2)
{
  std::filesystem *v3; // r8
  char *v4; // rbx
  char *v5; // rdi
  char *v6; // rdx
  char *v7; // r8
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)a1 + 3) <= 7uLL )
  {
    v3 = a1;
  }
  else
  {
    v3 = *(std::filesystem **)a1;
  }
  v4 = (char *)v3 + 2 * *((_QWORD *)a1 + 2);
  v5 = v4;
  if ( std::filesystem::_Find_relative_path(v3, v4, (const unsigned __int16 *)v3) != (const unsigned __int16 *)v4 )
  {
    do
    {
      if ( std::filesystem::_Is_slash_oper::operator()(*((_WORD *)v5 - 1)) )
      {
        break;
      }
      v5 = v6;
    }
    while ( v7 != v6 );
  }
  v9[0] = v5;
  v9[1] = (v4 - v5) >> 1;
  std::wstring::wstring(a2, (__int64)v9);
  return a2;
}
