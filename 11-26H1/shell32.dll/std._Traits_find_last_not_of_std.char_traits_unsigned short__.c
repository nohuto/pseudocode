/*
 * XREFs of ??$_Traits_find_last_not_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 * Callers:
 *     ?TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V23@@Z
 * Callees:
 *     ?_Mark@?$_String_bitmap@G$0A@@std@@QEAA_NPEBGQEBG@Z
 *     __security_check_cookie
 *     __std_find_last_not_of_trivial_pos_2
 *     memset_0
 *     wmemchr
 */

unsigned __int64 __fastcall std::_Traits_find_last_not_of<std::char_traits<unsigned short>>(
        __m128i *Src,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        size_t N)
{
  __int64 v6; // rbx
  __m128i *v8; // rbx
  _BYTE v9[256]; // [rsp+20h] [rbp-138h] BYREF

  if ( !a2 )
  {
    return -1LL;
  }
  v6 = a2 - 1;
  if ( a2 + N >= 0x10 )
  {
    return _std_find_last_not_of_trivial_pos_2(Src, a2 & -(__int64)(a2 != 0), (__m128i *)L" \t\r\n", N);
  }
  memset_0(v9, 0, sizeof(v9));
  v8 = (__m128i *)((char *)Src + 2 * v6);
  if ( std::_String_bitmap<unsigned short,0>::_Mark((__int64)v9, L" \t\r\n", &S[N]) )
  {
    while ( v8->m128i_i16[0] < 0x100u && v9[v8->m128i_u16[0]] )
    {
      if ( v8 == Src )
      {
        return -1LL;
      }
      v8 = (__m128i *)((char *)v8 - 2);
    }
  }
  else
  {
    while ( wmemchr(L" \t\r\n", v8->m128i_i16[0], N) )
    {
      if ( v8 == Src )
      {
        return -1LL;
      }
      v8 = (__m128i *)((char *)v8 - 2);
    }
  }
  return ((char *)v8 - (char *)Src) >> 1;
}
