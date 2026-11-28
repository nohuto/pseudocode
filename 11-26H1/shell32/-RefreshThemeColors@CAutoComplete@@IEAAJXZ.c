/*
 * XREFs of ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x1804676E0
 * Callers:
 *     ?AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z @ 0x180466DF0 (-AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z.c)
 *     ?OnThemeChanged@CAutoComplete@@UEAAXXZ @ 0x180467530 (-OnThemeChanged@CAutoComplete@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801C6640 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_consta.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z @ 0x1801E8F1C (-reset@-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$in.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18031724C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@details@wil@@QEAA_NXZ @ 0x180469AC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlic_ea_180469AC4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoComplete::RefreshThemeColors(CAutoComplete *this)
{
  HTHEME v2; // rax
  void *v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // r9
  __int64 v6; // rdx
  HRESULT ThemeColor; // eax
  HBRUSH SolidBrush; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  void *v11; // [rsp+60h] [rbp+8h] BYREF

  v2 = OpenThemeData(0LL, *((LPCWSTR *)this + 189));
  v3 = v2;
  v11 = v2;
  if ( !v2 )
  {
    v4 = -2147023728;
    v5 = 2147943568LL;
    v6 = 863LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v6, (int)"shell\\shell32\\autocomp.cpp", (const char *)v5);
    goto LABEL_18;
  }
  ThemeColor = GetThemeColor(v2, 9, 1, 3802, (COLORREF *)this + 363);
  v4 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v6 = 865LL;
LABEL_5:
    v5 = (unsigned int)ThemeColor;
    goto LABEL_6;
  }
  ThemeColor = GetThemeColor(v3, 9, 2, 3802, (COLORREF *)this + 364);
  v4 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v6 = 866LL;
    goto LABEL_5;
  }
  ThemeColor = GetThemeColor(v3, 9, 1, 3803, (COLORREF *)this + 365);
  v4 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v6 = 867LL;
    goto LABEL_5;
  }
  ThemeColor = GetThemeColor(v3, 9, 2, 3803, (COLORREF *)this + 366);
  v4 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v6 = 868LL;
    goto LABEL_5;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::GetImpl'::`2'::impl)
    || wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl)
    && *((_DWORD *)this + 356) )
  {
    SolidBrush = CreateSolidBrush(*((_DWORD *)this + 363));
    wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
      (void **)this + 184,
      SolidBrush);
  }
  v4 = 0;
LABEL_18:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v11);
  return v4;
}
