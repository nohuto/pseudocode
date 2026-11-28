/*
 * XREFs of ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z @ 0x1802226A4
 * Callers:
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x1800F5624 (-IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z.c)
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ @ 0x180222508 (-parent_path@path@filesystem@std@@QEBA-AV123@XZ.c)
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ @ 0x1802225B4 (-filename@path@filesystem@std@@QEBA-AV123@XZ.c)
 * Callees:
 *     ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z @ 0x1802226E0 (-_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z.c)
 *     ??R_Is_slash_oper@filesystem@std@@SA_NG@Z @ 0x1804FA568 (--R_Is_slash_oper@filesystem@std@@SA_NG@Z.c)
 */

const unsigned __int16 *__fastcall std::filesystem::_Find_relative_path(
        std::filesystem *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *i; // r8

  for ( i = std::filesystem::_Find_root_name_end(this, a2, a3); i != a2; ++i )
  {
    if ( !(unsigned __int8)std::filesystem::_Is_slash_oper::operator()(*i) )
      break;
  }
  return i;
}
