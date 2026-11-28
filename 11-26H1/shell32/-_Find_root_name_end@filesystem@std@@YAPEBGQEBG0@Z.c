/*
 * XREFs of ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z @ 0x1802226E0
 * Callers:
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z @ 0x1802226A4 (-_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z.c)
 * Callees:
 *     ??R_Is_slash_oper@filesystem@std@@SA_NG@Z @ 0x1804FA568 (--R_Is_slash_oper@filesystem@std@@SA_NG@Z.c)
 *     ?_Has_drive_letter_prefix@filesystem@std@@YA_NQEBG0@Z @ 0x1804FD270 (-_Has_drive_letter_prefix@filesystem@std@@YA_NQEBG0@Z.c)
 */

unsigned __int16 *__fastcall std::filesystem::_Find_root_name_end(
        std::filesystem *this,
        char *a2,
        const unsigned __int16 *const a3)
{
  unsigned __int16 *v3; // r8
  unsigned __int16 *v4; // rcx
  __int64 v6; // r9
  __int64 v7; // r10
  __int16 v8; // cx
  unsigned __int16 *v9; // r11

  v3 = (unsigned __int16 *)this;
  if ( (a2 - (char *)this) >> 1 < 2 )
    return v3;
  if ( std::filesystem::_Has_drive_letter_prefix(
         this,
         (const unsigned __int16 *const)a2,
         (const unsigned __int16 *const)this) )
  {
    return v4 + 2;
  }
  if ( !(unsigned __int8)std::filesystem::_Is_slash_oper::operator()(*v4) )
    return v3;
  if ( v6 >= 4 )
  {
    if ( (unsigned __int8)std::filesystem::_Is_slash_oper::operator()(v3[3])
      && (v7 == 8 || !(unsigned __int8)std::filesystem::_Is_slash_oper::operator()(v3[4]))
      && ((unsigned __int8)std::filesystem::_Is_slash_oper::operator()(v3[1]) && (v3[2] == 63 || v3[2] == 46)
       || v8 == 63 && v3[2] == 63) )
    {
      return v3 + 3;
    }
    goto LABEL_16;
  }
  if ( v6 >= 3 )
  {
LABEL_16:
    if ( (unsigned __int8)std::filesystem::_Is_slash_oper::operator()(v3[1])
      && !(unsigned __int8)std::filesystem::_Is_slash_oper::operator()(v3[2]) )
    {
      for ( v3 += 3; v3 != v9 && !(unsigned __int8)std::filesystem::_Is_slash_oper::operator()(*v3); ++v3 )
        ;
    }
  }
  return v3;
}
