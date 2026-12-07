/*
 * XREFs of ?has_extension@path@filesystem@std@@QEBA_NXZ
 * Callers:
 *     ?GetFileDescription@StartupNotification@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z
 * Callees:
 *     ??$_Find_vectorized@$$CBGG@std@@YAPEBGQEBG0G@Z
 *     ??R_Is_slash_oper@filesystem@std@@SA_NG@Z
 *     ?_Is_drive_prefix@filesystem@std@@YA_NQEBG@Z
 */

bool __fastcall std::filesystem::path::has_extension(std::filesystem::path *this)
{
  __int16 *v1; // rdx
  __int64 v2; // rax
  const __m128i *v3; // r9
  const __m128i *v4; // rbx
  __int16 *v5; // rdx
  __int64 v6; // rdx
  const __m128i *v7; // rax
  const __m128i *v8; // rcx
  __int64 v10; // r8
  const __m128i *v11; // rdx
  const __m128i *v12; // r8
  __int64 v13; // r8
  __int16 v14; // cx

  v1 = (__int16 *)this;
  if ( *((_QWORD *)this + 3) > 7uLL )
  {
    v1 = *(__int16 **)this;
  }
  v2 = *((_QWORD *)this + 2);
  v3 = (const __m128i *)&v1[v2];
  v4 = v3;
  if ( (2 * v2) >> 1 >= 2 )
  {
    if ( std::filesystem::_Is_drive_prefix((std::filesystem *)v1, (const unsigned __int16 *const)v1) )
    {
      v1 = v5 + 2;
      goto LABEL_8;
    }
    if ( std::filesystem::_Is_slash_oper::operator()(*v5) )
    {
      if ( v10 >= 4 )
      {
        if ( std::filesystem::_Is_slash_oper::operator()(v1[3])
          && (v13 == 4 || !std::filesystem::_Is_slash_oper::operator()(v1[4]))
          && (std::filesystem::_Is_slash_oper::operator()(v1[1]) && (v1[2] == 63 || v1[2] == 46)
           || v14 == 63 && v1[2] == 63) )
        {
          v1 += 3;
          goto LABEL_8;
        }
      }
      else if ( v10 < 3 )
      {
        goto LABEL_8;
      }
      if ( std::filesystem::_Is_slash_oper::operator()(v1[1]) && !std::filesystem::_Is_slash_oper::operator()(v1[2]) )
      {
        for ( v1 += 3; v1 != (__int16 *)v3 && !std::filesystem::_Is_slash_oper::operator()(*v1); ++v1 )
        {
          ;
        }
      }
    }
  }
LABEL_8:
  while ( v1 != (__int16 *)v3 )
  {
    if ( !std::filesystem::_Is_slash_oper::operator()(*v1) )
    {
      do
      {
        if ( std::filesystem::_Is_slash_oper::operator()(v4[-1].m128i_i16[7]) )
        {
          break;
        }
        v4 = v12;
      }
      while ( v11 != v12 );
      break;
    }
    v1 = (__int16 *)(v6 + 2);
  }
  v7 = std::_Find_vectorized<unsigned short const,unsigned short>(v4, v3, 58);
  if ( v4 == v7 )
  {
    goto LABEL_39;
  }
  v8 = (const __m128i *)((char *)v7 - 2);
  if ( v4 == (const __m128i *)((char *)&v7[-1].m128i_u64[1] + 6) )
  {
    goto LABEL_39;
  }
  if ( v8->m128i_i16[0] != 46 )
  {
    while ( 1 )
    {
      v8 = (const __m128i *)((char *)v8 - 2);
      if ( v4 == v8 )
      {
        break;
      }
      if ( v8->m128i_i16[0] == 46 )
      {
        return v7 != v8;
      }
    }
    goto LABEL_39;
  }
  if ( v4 == (const __m128i *)((char *)&v7[-1].m128i_u64[1] + 4) && v7[-1].m128i_i16[6] == 46 )
  {
LABEL_39:
    v8 = v7;
  }
  return v7 != v8;
}
