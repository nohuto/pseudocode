/*
 * XREFs of ?OnThemeChanged@CAutoComplete@@UEAAXXZ @ 0x180467530
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18031724C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x1804676E0 (-RefreshThemeColors@CAutoComplete@@IEAAJXZ.c)
 */

void __fastcall CAutoComplete::OnThemeChanged(CAutoComplete *this)
{
  HWND v2; // rcx
  unsigned __int8 v3; // al
  unsigned __int8 v4; // al
  HWND v5; // rcx
  __int64 v6; // rcx
  HWND v7; // rbx
  unsigned __int8 v8; // al

  if ( *((_BYTE *)this + 1441) )
  {
    CAutoComplete::RefreshThemeColors((CAutoComplete *)((char *)this - 8));
    v2 = (HWND)*((_QWORD *)this + 160);
    if ( v2 )
      SendMessageW(v2, 0x1001u, 0LL, *((unsigned int *)this + 361));
    if ( *((_QWORD *)this + 162) )
    {
      v3 = ShouldAppsUseDarkMode(v2);
      SendMessageW(*((HWND *)this + 162), 0x31Au, v3 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL, 3LL);
    }
    if ( *((_QWORD *)this + 161) )
    {
      v4 = ShouldAppsUseDarkMode(v2);
      SendMessageW(*((HWND *)this + 161), 0x31Au, v4 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL, 3LL);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
    {
      if ( *((_DWORD *)this + 354) )
      {
        v5 = (HWND)*((_QWORD *)this + 160);
        if ( v5 )
        {
          v7 = (HWND)SendMessageW(v5, 0x104Eu, 0LL, 0LL);
          if ( v7 )
          {
            v8 = ShouldAppsUseDarkMode(v6);
            SendMessageW(v7, 0x31Au, v8 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL, 3LL);
          }
        }
      }
    }
  }
}
