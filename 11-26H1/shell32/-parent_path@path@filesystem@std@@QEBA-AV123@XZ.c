/*
 * XREFs of ?parent_path@path@filesystem@std@@QEBA?AV123@XZ @ 0x180222508
 * Callers:
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x1800F5624 (-IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1804FBF08 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z @ 0x180222668 (--$-0V-$basic_string_view@GU-$char_traits@G@std@@@std@@$0A@@-$basic_string@GU-$char_traits@G@std.c)
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z @ 0x1802226A4 (-_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z.c)
 *     ??R_Is_slash_oper@filesystem@std@@SA_NG@Z @ 0x1804FA568 (--R_Is_slash_oper@filesystem@std@@SA_NG@Z.c)
 */

__int64 __fastcall std::filesystem::path::parent_path(std::filesystem *a1, __int64 a2, const unsigned __int16 *a3)
{
  std::filesystem *v4; // rdi
  const unsigned __int16 *v5; // rbx
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // rdx
  const unsigned __int16 *v9; // r8
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)a1 + 3) <= 7uLL )
    v4 = a1;
  else
    v4 = *(std::filesystem **)a1;
  v5 = (const unsigned __int16 *)((char *)v4 + 2 * *((_QWORD *)a1 + 2));
  if ( std::filesystem::_Find_relative_path(v4, v5, a3) != v5 )
  {
    do
    {
      if ( (unsigned __int8)std::filesystem::_Is_slash_oper::operator()(*(v5 - 1)) )
        break;
      v5 = v7;
    }
    while ( v6 != v7 );
    if ( v6 != v5 )
    {
      do
      {
        if ( !(unsigned __int8)std::filesystem::_Is_slash_oper::operator()(*(v5 - 1)) )
          break;
        v5 = v9;
      }
      while ( v8 != v9 );
    }
  }
  v11[0] = v4;
  v11[1] = ((char *)v5 - (char *)v4) >> 1;
  std::wstring::wstring(a2, v11);
  return a2;
}
