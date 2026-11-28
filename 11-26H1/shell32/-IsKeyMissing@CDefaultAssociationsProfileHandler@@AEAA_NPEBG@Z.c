/*
 * XREFs of ?IsKeyMissing@CDefaultAssociationsProfileHandler@@AEAA_NPEBG@Z @ 0x1805BF7E4
 * Callers:
 *     ?HasMissingOrVolatileKeys@CDefaultAssociationsProfileHandler@@AEAA_NXZ @ 0x1802A1608 (-HasMissingOrVolatileKeys@CDefaultAssociationsProfileHandler@@AEAA_NXZ.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800694B0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134AD8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61434912@@@details@wil@@QEAA_NXZ @ 0x1805C0FFC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61434912@@@details@wil@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CDefaultAssociationsProfileHandler::IsKeyMissing(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2)
{
  HKEY *phkResult; // rax
  LSTATUS v4; // ebx
  HKEY v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61434912>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61434912>::GetImpl'::`2'::impl) )
    return RegOpenKeyExW(HKEY_CURRENT_USER, a2, 0, 1u, &v7) == 2;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v7);
  v4 = RegOpenKeyExW(HKEY_CURRENT_USER, a2, 0, 1u, phkResult);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v7);
  return v4 == 2;
}
