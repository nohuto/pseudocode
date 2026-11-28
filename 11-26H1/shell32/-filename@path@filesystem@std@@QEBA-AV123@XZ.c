/*
 * XREFs of ?filename@path@filesystem@std@@QEBA?AV123@XZ @ 0x1802225B4
 * Callers:
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x1800F5624 (-IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z.c)
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z @ 0x180222668 (--$-0V-$basic_string_view@GU-$char_traits@G@std@@@std@@$0A@@-$basic_string@GU-$char_traits@G@std.c)
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z @ 0x1802226A4 (-_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z.c)
 *     ??R_Is_slash_oper@filesystem@std@@SA_NG@Z @ 0x1804FA568 (--R_Is_slash_oper@filesystem@std@@SA_NG@Z.c)
 */

__int64 __fastcall std::filesystem::path::filename(std::filesystem *a1, __int64 a2)
{
  std::filesystem *v3; // r8
  const unsigned __int16 *v4; // rbx
  const unsigned __int16 *v5; // rdi
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // r8
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)a1 + 3) <= 7uLL )
    v3 = a1;
  else
    v3 = *(std::filesystem **)a1;
  v4 = (const unsigned __int16 *)((char *)v3 + 2 * *((_QWORD *)a1 + 2));
  v5 = v4;
  if ( std::filesystem::_Find_relative_path(v3, v4, (const unsigned __int16 *const)v3) != v4 )
  {
    do
    {
      if ( (unsigned __int8)std::filesystem::_Is_slash_oper::operator()(*(v5 - 1)) )
        break;
      v5 = v6;
    }
    while ( v7 != v6 );
  }
  v9[0] = v5;
  v9[1] = v4 - v5;
  std::wstring::wstring(a2, v9);
  return a2;
}
