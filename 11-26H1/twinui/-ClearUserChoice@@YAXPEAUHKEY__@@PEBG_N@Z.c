/*
 * XREFs of ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x18011FDC8
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x1801215D8 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18001C9A8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800953B8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x180121AC8 (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ @ 0x180121BBC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x18037106C (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 */

void __fastcall ClearUserChoice(HKEY a1, const unsigned __int16 *a2)
{
  bool v3; // bl
  bool v4; // si
  unsigned int v5; // r9d
  HKEY v6; // rcx
  HKEY *phkResult; // rax
  LSTATUS v8; // eax
  bool v9; // sf
  HKEY v10; // rcx
  unsigned int v11; // r9d
  HKEY v12; // rcx
  HKEY hkey[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( a2 && *a2 == 46 )
  {
    v3 = 1;
    v4 = 1;
  }
  else
  {
    v3 = 0;
    v4 = 0;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
  {
    if ( _GetAssociationPath(a2, v4, (unsigned __int16 *)SubKey, v5) >= 0 )
    {
      _DeleteUserChoice(v6, (const unsigned __int16 *)SubKey, v4, 1);
      hkey[0] = 0LL;
      phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hkey);
      v8 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 2u, phkResult);
      v9 = v8 < 0;
      if ( v8 > 0 )
        v9 = 1;
      if ( !v9 )
        SHDeleteKeyW(hkey[0], L"UserChoiceLatest");
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hkey);
    }
  }
  else
  {
    if ( _GetAssociationPath(a2, v3, (unsigned __int16 *)SubKey, v5) >= 0 )
      _DeleteUserChoice(v10, (const unsigned __int16 *)SubKey, v3, v3);
    if ( _GetAssociationPath(a2, v3, (unsigned __int16 *)SubKey, v11) >= 0 )
      _DeleteUserChoice(v12, (const unsigned __int16 *)SubKey, 0, 1);
  }
}
