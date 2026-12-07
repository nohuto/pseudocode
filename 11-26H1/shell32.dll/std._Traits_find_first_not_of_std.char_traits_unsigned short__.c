/*
 * XREFs of ??$_Traits_find_first_not_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 * Callers:
 *     ?TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V23@@Z
 * Callees:
 *     ?_Mark@?$_String_bitmap@G$0A@@std@@QEAA_NPEBGQEBG@Z
 *     __security_check_cookie
 *     __std_find_first_not_of_trivial_pos_2
 *     memset_0
 *     wmemchr
 */

unsigned __int64 __fastcall std::_Traits_find_first_not_of<std::char_traits<unsigned short>>(
        char *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        size_t N)
{
  char *v7; // rbp
  char *i; // rcx
  wchar_t *j; // rbx
  __int64 v10[32]; // [rsp+20h] [rbp-128h] BYREF

  if ( a2 )
  {
    if ( a2 + N >= 0x10 )
    {
      return _std_find_first_not_of_trivial_pos_2(a1, a2, L" \t\r\n", N, v10[0]);
    }
    v7 = &a1[2 * a2];
    memset_0(v10, 0, sizeof(v10));
    if ( std::_String_bitmap<unsigned short,0>::_Mark((__int64)v10, L" \t\r\n", &S[N]) )
    {
      for ( i = a1; i < v7; i += 2 )
      {
        if ( *(_WORD *)i >= 0x100u || !*((_BYTE *)v10 + *(unsigned __int16 *)i) )
        {
          return (i - a1) >> 1;
        }
      }
    }
    else
    {
      for ( j = (wchar_t *)a1; j < (wchar_t *)v7; ++j )
      {
        if ( !wmemchr(L" \t\r\n", *j, N) )
        {
          return ((char *)j - a1) >> 1;
        }
      }
    }
  }
  return -1LL;
}
