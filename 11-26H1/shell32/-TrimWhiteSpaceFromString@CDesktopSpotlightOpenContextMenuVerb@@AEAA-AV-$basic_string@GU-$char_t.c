/*
 * XREFs of ?TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V23@@Z @ 0x180238CB4
 * Callers:
 *     ?ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextMenuVerb@@AEAAJXZ @ 0x1804F11A0 (-ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextM.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18006962C (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x1801C3EF4 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ??$_Traits_find_last_not_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x180238DDC (--$_Traits_find_last_not_of@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z @ 0x180238F00 (-_Check_offset@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAX_K@Z.c)
 *     ??$_Traits_find_first_not_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x180288A24 (--$_Traits_find_first_not_of@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopSpotlightOpenContextMenuVerb::TrimWhiteSpaceFromString(
        __int64 a1,
        __int64 a2,
        void **a3,
        int a4)
{
  char *v6; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  char *v9; // rcx
  unsigned __int64 v10; // rsi
  void *v11; // rcx
  __int64 v12; // rax

  if ( (unsigned __int64)a3[3] <= 7 )
    LODWORD(v6) = (_DWORD)a3;
  else
    v6 = (char *)*a3;
  v7 = std::_Traits_find_first_not_of<std::char_traits<unsigned short>>((int)v6, (int)a3[2], (int)a3, a4, 4uLL);
  if ( v7 != -1LL )
  {
    std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(a3, 0LL);
    v8 = (unsigned __int64)a3[2];
    if ( v8 < v7 )
      v7 = (unsigned __int64)a3[2];
    if ( (unsigned __int64)a3[3] <= 7 )
      v9 = (char *)a3;
    else
      v9 = (char *)*a3;
    v10 = v8 - v7;
    memmove_0(v9, &v9[2 * v7], 2 * v10 + 2);
    a3[2] = (void *)v10;
  }
  if ( (unsigned __int64)a3[3] <= 7 )
    v11 = a3;
  else
    v11 = *a3;
  v12 = std::_Traits_find_last_not_of<std::char_traits<unsigned short>>(v11, 4uLL);
  std::wstring::resize(a3, v12 + 1);
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)a3;
  *(_OWORD *)(a2 + 16) = *((_OWORD *)a3 + 1);
  a3[2] = 0LL;
  a3[3] = (void *)7;
  *(_WORD *)a3 = 0;
  std::wstring::_Tidy_deallocate((char **)a3);
  return a2;
}
