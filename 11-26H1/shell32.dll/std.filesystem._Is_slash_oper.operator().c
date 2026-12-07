/*
 * XREFs of ??R_Is_slash_oper@filesystem@std@@SA_NG@Z
 * Callers:
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z
 *     ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ
 * Callees:
 *     <none>
 */

bool __fastcall std::filesystem::_Is_slash_oper::operator()(__int16 a1)
{
  return a1 == 92 || a1 == 47;
}
