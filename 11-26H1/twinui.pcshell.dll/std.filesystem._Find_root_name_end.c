/*
 * XREFs of ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z
 * Callers:
 *     ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z
 *     ?is_absolute@path@filesystem@std@@QEBA_NXZ
 * Callees:
 *     ??R_Is_slash_oper@filesystem@std@@SA_NG@Z
 *     ?_Is_drive_prefix@filesystem@std@@YA_NQEBG@Z
 */

const unsigned __int16 *__fastcall std::filesystem::_Find_root_name_end(
        std::filesystem *this,
        char *a2,
        const unsigned __int16 *const a3)
{
  __int16 *v3; // r8
  __int16 *v4; // rcx
  const unsigned __int16 *result; // rax
  __int64 v6; // r9
  __int64 v7; // r9
  const unsigned __int16 *v8; // rdx
  __int16 v9; // cx
  __int16 *v10; // r10

  v3 = (__int16 *)this;
  if ( (a2 - (char *)this) >> 1 < 2 )
  {
    return (const unsigned __int16 *)v3;
  }
  if ( std::filesystem::_Is_drive_prefix(this, (const unsigned __int16 *const)a2) )
  {
    return (const unsigned __int16 *)(v4 + 2);
  }
  if ( !std::filesystem::_Is_slash_oper::operator()(*v4) )
  {
    return (const unsigned __int16 *)v3;
  }
  if ( v6 < 4 )
  {
    if ( v6 < 3 )
    {
      return (const unsigned __int16 *)v3;
    }
LABEL_17:
    if ( std::filesystem::_Is_slash_oper::operator()(v3[1]) && !std::filesystem::_Is_slash_oper::operator()(v3[2]) )
    {
      for ( v3 += 3; v3 != v10 && !std::filesystem::_Is_slash_oper::operator()(*v3); ++v3 )
      {
        ;
      }
    }
    return (const unsigned __int16 *)v3;
  }
  if ( !std::filesystem::_Is_slash_oper::operator()(v3[3])
    || v7 != 4 && std::filesystem::_Is_slash_oper::operator()(v3[4]) )
  {
    goto LABEL_17;
  }
  if ( !std::filesystem::_Is_slash_oper::operator()(v3[1]) || (result = v8, v3[2] != 63) && v3[2] != 46 )
  {
    if ( v9 != 63 )
    {
      goto LABEL_17;
    }
    result = v8;
    if ( v3[2] != 63 )
    {
      goto LABEL_17;
    }
  }
  return result;
}
