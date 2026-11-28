/*
 * XREFs of ??$_Traits_find_last_not_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x180238DDC
 * Callers:
 *     ?TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V23@@Z @ 0x180238CB4 (-TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA-AV-$basic_string@GU-$char_t.c)
 * Callees:
 *     __std_find_last_not_of_trivial_pos_2 @ 0x1802AA020 (__std_find_last_not_of_trivial_pos_2.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     wmemchr @ 0x18030D274 (wmemchr.c)
 *     ?_Mark@?$_String_bitmap@G$0A@@std@@QEAA_NPEBGQEBG@Z @ 0x180497554 (-_Mark@-$_String_bitmap@G$0A@@std@@QEAA_NPEBGQEBG@Z.c)
 */

__int64 __fastcall std::_Traits_find_last_not_of<std::char_traits<unsigned short>>(
        wchar_t *Src,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        size_t N)
{
  __int64 v6; // rbx
  wchar_t *v8; // rbx
  _BYTE v9[256]; // [rsp+20h] [rbp-138h] BYREF

  if ( !a2 )
    return -1LL;
  v6 = a2 - 1;
  if ( a2 + N >= 0x10 )
    return _std_find_last_not_of_trivial_pos_2(Src);
  memset_0(v9, 0, sizeof(v9));
  v8 = &Src[v6];
  if ( (unsigned __int8)std::_String_bitmap<unsigned short,0>::_Mark(v9, L" \t\r\n", &S[N]) )
  {
    while ( *v8 < 0x100u && v9[*v8] )
    {
      if ( v8 == Src )
        return -1LL;
      --v8;
    }
  }
  else
  {
    while ( wmemchr(L" \t\r\n", *v8, N) )
    {
      if ( v8 == Src )
        return -1LL;
      --v8;
    }
  }
  return v8 - Src;
}
