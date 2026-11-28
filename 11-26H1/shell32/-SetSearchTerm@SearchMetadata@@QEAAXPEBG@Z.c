/*
 * XREFs of ?SetSearchTerm@SearchMetadata@@QEAAXPEBG@Z @ 0x180344710
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18034AF60 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@QEAA_NXZ @ 0x180214FB4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@QEAA_NXZ.c)
 *     ??$_Assign@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z @ 0x18021F1E0 (--$_Assign@G@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall SearchMetadata::SetSearchTerm(SearchMetadata *this, const unsigned __int16 *a2)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // r8
  char *v5; // rcx
  const char *v6; // r9
  LCID KeyboardLayout; // ebx
  WCHAR Name[88]; // [rsp+20h] [rbp-D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v3 = -1LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v5 = (char *)this + 40;
  try
  {
    std::wstring::_Assign<unsigned short>(v5, a2, v4);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61202788>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61202788>::GetImpl'::`2'::impl) )
    {
      KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
      memset_0(Name, 0, 0xAAuLL);
      if ( LCIDToLocaleName(KeyboardLayout, Name, 85, 0) > 0 )
      {
        do
          ++v3;
        while ( Name[v3] );
        std::wstring::_Assign<unsigned short>((char *)this + 104, Name, v3);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xCA,
      (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorerSessionWatcher\\inc\\SessionEventMetadata.h",
      v6);
  }
}
