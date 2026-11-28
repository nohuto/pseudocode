/*
 * XREFs of ?AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z @ 0x180466DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180078FEC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18031724C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x1804676E0 (-RefreshThemeColors@CAutoComplete@@IEAAJXZ.c)
 *     wcscmp_0 @ 0x1805CBA5C (wcscmp_0.c)
 */

__int64 __fastcall CAutoComplete::AllowDarkMode(CAutoComplete *this, wchar_t *a2)
{
  char *v4; // rcx
  int refreshed; // edi
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl)
    && a2
    && !wcscmp_0(a2, L"AutoComplete") )
  {
    *((_DWORD *)this + 354) = 1;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 188);
  v4 = (char *)this + 1504;
  if ( a2 )
  {
    refreshed = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v4,
                  a2,
                  0xFFFFFFFFFFFFFFFFuLL);
    if ( refreshed < 0 )
    {
      v6 = 743LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\shell32\\autocomp.cpp",
        (const char *)(unsigned int)refreshed);
      return (unsigned int)refreshed;
    }
    refreshed = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  (__int64)this + 1504,
                  L"::ComboBox");
    if ( refreshed < 0 )
    {
      v6 = 744LL;
      goto LABEL_8;
    }
  }
  else
  {
    refreshed = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v4,
                  L"AddressComposited::ComboBox",
                  0xFFFFFFFFFFFFFFFFuLL);
    if ( refreshed < 0 )
    {
      v6 = 748LL;
      goto LABEL_8;
    }
  }
  refreshed = CAutoComplete::RefreshThemeColors((CAutoComplete *)((char *)this - 8));
  if ( refreshed < 0 )
  {
    v6 = 750LL;
    goto LABEL_8;
  }
  *((_BYTE *)this + 1441) = 1;
  return 0LL;
}
