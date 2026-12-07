/*
 * XREFs of ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     __security_check_cookie
 */

void __fastcall ClearUserChoice(HKEY a1, const unsigned __int16 *a2)
{
  char v3; // bl
  char v4; // si
  HKEY v5; // rcx
  HKEY *phkResult; // rax
  LSTATUS v7; // eax
  bool v8; // sf
  HKEY v9; // rcx
  HKEY v10; // rcx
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
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
  {
    if ( (int)_GetAssociationPath(a2, v4, SubKey) >= 0 )
    {
      _DeleteUserChoice(v5, SubKey, v4, 1u);
      hkey[0] = 0LL;
      phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hkey);
      v7 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 2u, phkResult);
      v8 = v7 < 0;
      if ( v7 > 0 )
      {
        v8 = 1;
      }
      if ( !v8 )
      {
        SHDeleteKeyW(hkey[0], L"UserChoiceLatest");
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hkey);
    }
  }
  else
  {
    if ( (int)_GetAssociationPath(a2, v3, SubKey) >= 0 )
    {
      _DeleteUserChoice(v9, SubKey, v3, v3);
    }
    if ( (int)_GetAssociationPath(a2, v3, SubKey) >= 0 )
    {
      _DeleteUserChoice(v10, SubKey, 0, 1u);
    }
  }
}
