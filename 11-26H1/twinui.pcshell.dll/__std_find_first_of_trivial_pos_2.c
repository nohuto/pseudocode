/*
 * XREFs of __std_find_first_of_trivial_pos_2
 * Callers:
 *     ??$_Traits_find_first_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 * Callees:
 *     __security_check_cookie
 *     _anonymous_namespace_::__std_find_first_of::_Dispatch_pos_sse_1_2_unsigned_short_
 *     memset_0
 */

unsigned __int64 __fastcall _std_find_first_of_trivial_pos_2(
        const __m128i *a1,
        unsigned __int64 a2,
        const __m128i *a3,
        unsigned __int64 a4)
{
  const __m128i *v9; // r8
  const __m128i *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  const __m128i *v14; // r9
  const __m128i *v15; // rdx
  bool v16; // zf
  const __m128i *v17; // rax
  _BYTE v18[256]; // [rsp+20h] [rbp-138h] BYREF

  if ( (_isa_enabled & 4) != 0 )
  {
    return anonymous_namespace_::__std_find_first_of::_Dispatch_pos_sse_1_2_unsigned_short_(a1, a2, a3, a4);
  }
  memset_0(v18, 0, sizeof(v18));
  v9 = (const __m128i *)((char *)a3 + 2 * a4);
  v10 = a3;
  if ( a3 == v9 )
  {
LABEL_6:
    v12 = 0LL;
    if ( a2 )
    {
      while ( 1 )
      {
        v13 = a1->m128i_u16[v12];
        if ( (unsigned __int16)v13 < 0x100u )
        {
          if ( v18[v13] )
          {
            break;
          }
        }
        if ( ++v12 == a2 )
        {
          return -1LL;
        }
      }
    }
    else
    {
      return -1LL;
    }
  }
  else
  {
    while ( 1 )
    {
      v11 = v10->m128i_u16[0];
      if ( (unsigned __int16)v11 >= 0x100u )
      {
        break;
      }
      v10 = (const __m128i *)((char *)v10 + 2);
      v18[v11] = 1;
      if ( v10 == v9 )
      {
        goto LABEL_6;
      }
    }
    v14 = (const __m128i *)((char *)a1 + 2 * a2);
    v15 = a1;
    v16 = a1 == v14;
LABEL_13:
    if ( !v16 )
    {
      v17 = a3;
      while ( v15->m128i_i16[0] != v17->m128i_i16[0] )
      {
        v17 = (const __m128i *)((char *)v17 + 2);
        if ( v17 == v9 )
        {
          v15 = (const __m128i *)((char *)v15 + 2);
          v16 = v15 == v14;
          goto LABEL_13;
        }
      }
    }
    v12 = -1LL;
    if ( v15 != v14 )
    {
      return (unsigned __int64)((char *)v15 - (char *)a1) >> 1;
    }
  }
  return v12;
}
