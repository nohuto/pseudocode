/*
 * XREFs of ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z
 * Callers:
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ
 * Callees:
 *     ??R_Is_slash_oper@filesystem@std@@SA_NG@Z
 *     ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z
 */

const unsigned __int16 *__fastcall std::filesystem::_Find_relative_path(
        std::filesystem *this,
        char *a2,
        const unsigned __int16 *a3)
{
  __int16 *i; // r8

  for ( i = (__int16 *)std::filesystem::_Find_root_name_end(this, a2, a3); i != (__int16 *)a2; ++i )
  {
    if ( !std::filesystem::_Is_slash_oper::operator()(*i) )
    {
      break;
    }
  }
  return (const unsigned __int16 *)i;
}
