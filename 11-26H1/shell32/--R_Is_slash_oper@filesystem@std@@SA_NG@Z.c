/*
 * XREFs of ??R_Is_slash_oper@filesystem@std@@SA_NG@Z @ 0x1804FA568
 * Callers:
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x1800F5624 (-IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z.c)
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ @ 0x180222508 (-parent_path@path@filesystem@std@@QEBA-AV123@XZ.c)
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ @ 0x1802225B4 (-filename@path@filesystem@std@@QEBA-AV123@XZ.c)
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z @ 0x1802226A4 (-_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z.c)
 *     ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z @ 0x1802226E0 (-_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::filesystem::_Is_slash_oper::operator()(__int16 a1)
{
  return a1 == 92 || a1 == 47;
}
