/*
 * XREFs of ??$_Traits_find_first_not_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x180288A24
 * Callers:
 *     ?TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V23@@Z @ 0x180238CB4 (-TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA-AV-$basic_string@GU-$char_t.c)
 * Callees:
 *     __std_find_first_not_of_trivial_pos_2 @ 0x1802AA008 (__std_find_first_not_of_trivial_pos_2.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     wmemchr @ 0x18030D274 (wmemchr.c)
 *     ?_Mark@?$_String_bitmap@G$0A@@std@@QEAA_NPEBGQEBG@Z @ 0x180497554 (-_Mark@-$_String_bitmap@G$0A@@std@@QEAA_NPEBGQEBG@Z.c)
 */

__int64 __fastcall std::_Traits_find_first_not_of<std::char_traits<unsigned short>>(
        _WORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        size_t N)
{
  unsigned __int64 v7; // rbp
  _WORD *i; // rcx
  wchar_t *j; // rbx
  _BYTE v10[256]; // [rsp+20h] [rbp-128h] BYREF

  if ( a2 )
  {
    if ( a2 + N >= 0x10 )
      return _std_find_first_not_of_trivial_pos_2(a1, a2, L" \t\r\n", N);
    v7 = (unsigned __int64)&a1[a2];
    memset_0(v10, 0, sizeof(v10));
    if ( (unsigned __int8)std::_String_bitmap<unsigned short,0>::_Mark(v10, L" \t\r\n", &S[N]) )
    {
      for ( i = a1; (unsigned __int64)i < v7; ++i )
      {
        if ( *i >= 0x100u || !v10[(unsigned __int16)*i] )
          return i - a1;
      }
    }
    else
    {
      for ( j = a1; (unsigned __int64)j < v7; ++j )
      {
        if ( !wmemchr(L" \t\r\n", *j, N) )
          return j - a1;
      }
    }
  }
  return -1LL;
}
