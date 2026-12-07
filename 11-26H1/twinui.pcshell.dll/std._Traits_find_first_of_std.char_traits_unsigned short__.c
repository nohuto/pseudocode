/*
 * XREFs of ??$_Traits_find_first_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 * Callers:
 *     ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 * Callees:
 *     __std_find_first_of_trivial_pos_2
 *     memset_0
 *     wmemchr
 */

unsigned __int64 __fastcall std::_Traits_find_first_of<std::char_traits<unsigned short>>(
        const __m128i *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        size_t N)
{
  const __m128i *v6; // rsi
  const wchar_t *v8; // rdx
  const wchar_t *v9; // rcx
  __int64 v10; // rax
  const __m128i *v11; // rcx
  wchar_t *v12; // rbx
  __int64 v13[32]; // [rsp+20h] [rbp-118h] BYREF

  if ( !N || !a2 )
  {
    return -1LL;
  }
  v6 = (const __m128i *)((char *)a1 + 2 * a2);
  if ( a2 + N >= 0x10 )
  {
    return _std_find_first_of_trivial_pos_2(a1, a2, (const __m128i *)L"@!", N, v13[0]);
  }
  memset_0(v13, 0, sizeof(v13));
  v8 = &S[N];
  v9 = L"@!";
  if ( L"@!" == v8 )
  {
LABEL_8:
    v11 = a1;
    if ( a1 < v6 )
    {
      while ( v11->m128i_i16[0] >= 0x100u || !*((_BYTE *)v13 + v11->m128i_u16[0]) )
      {
        v11 = (const __m128i *)((char *)v11 + 2);
        if ( v11 >= v6 )
        {
          return -1LL;
        }
      }
      return ((char *)v11 - (char *)a1) >> 1;
    }
    return -1LL;
  }
  while ( *v9 < 0x100u )
  {
    v10 = *(unsigned __int8 *)v9++;
    *((_BYTE *)v13 + v10) = 1;
    if ( v9 == v8 )
    {
      goto LABEL_8;
    }
  }
  v12 = (wchar_t *)a1;
  if ( a1 >= v6 )
  {
    return -1LL;
  }
  while ( !wmemchr(L"@!", *v12, N) )
  {
    if ( ++v12 >= (wchar_t *)v6 )
    {
      return -1LL;
    }
  }
  return ((char *)v12 - (char *)a1) >> 1;
}
