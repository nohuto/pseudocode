/*
 * XREFs of ?parent_path@path@filesystem@std@@QEBA?AV123@XZ
 * Callers:
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??R_Is_slash_oper@filesystem@std@@SA_NG@Z
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z
 */

_QWORD *__fastcall std::filesystem::path::parent_path(std::filesystem *a1, _QWORD *a2, const unsigned __int16 *a3)
{
  std::filesystem *v4; // rdi
  char *v5; // rbx
  char *v6; // rdx
  char *v7; // r8
  char *v8; // rdx
  char *v9; // r8
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)a1 + 3) <= 7uLL )
  {
    v4 = a1;
  }
  else
  {
    v4 = *(std::filesystem **)a1;
  }
  v5 = (char *)v4 + 2 * *((_QWORD *)a1 + 2);
  if ( std::filesystem::_Find_relative_path(v4, v5, a3) != (const unsigned __int16 *)v5 )
  {
    do
    {
      if ( std::filesystem::_Is_slash_oper::operator()(*((_WORD *)v5 - 1)) )
      {
        break;
      }
      v5 = v7;
    }
    while ( v6 != v7 );
    if ( v6 != v5 )
    {
      do
      {
        if ( !std::filesystem::_Is_slash_oper::operator()(*((_WORD *)v5 - 1)) )
        {
          break;
        }
        v5 = v9;
      }
      while ( v8 != v9 );
    }
  }
  v11[0] = v4;
  v11[1] = (v5 - (char *)v4) >> 1;
  std::wstring::wstring(a2, (__int64)v11);
  return a2;
}
