/*
 * XREFs of ?UpdateRightEdgyOptions@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ??0EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@QEAA@AEBUShellAnimationCoordinator@23456@@Z
 *     wistd::__function::__func__lambda_2fb82f5426a2160d786e35c4931e3a72__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callees:
 *     ??$get_value_nothrow@K$0A@@reg@wil@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?IsC2DDisabledByUserSetting@AIXPolicyHelper@@YA_NXZ
 *     ?open_unique_key_nothrow@reg@wil@@YAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@W4key_access@12@@Z
 */

void __fastcall winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::UpdateRightEdgyOptions(
        winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager *this,
        __int64 a2)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  if ( AIXPolicyHelper::IsC2DDisabledByUserSetting(this, a2) )
  {
    *((_BYTE *)this + 264) = 0;
  }
  else
  {
    v4 = 0LL;
    *((_BYTE *)this + 264) = wil::reg::open_unique_key_nothrow(
                               HKEY_CURRENT_USER,
                               L"Software\\Microsoft\\Windows\\CurrentVersion\\Touch\\",
                               (HKEY *)&v4) < 0
                          || (v3 = 0,
                              wil::reg::get_value_nothrow<unsigned long,0>(
                                v4,
                                0LL,
                                (__int64)L"EnableC2DEdgyGesture",
                                (__int64)&v3) < 0)
                          || v3 != 0;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v4);
  }
}
