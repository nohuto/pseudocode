/*
 * XREFs of ?get_Description@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180177BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMeteredSetting::get_Description(
        SystemSettings::DataModel::CMeteredSetting *this,
        HSTRING *a2)
{
  __int64 v2; // rax
  wchar_t *v3; // rcx
  int ResourceStringById; // ebx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 8);
  if ( *(_DWORD *)(v2 + 24) )
  {
    v3 = L"SystemSettings_SyncSettings_SyncMeteredRoamingNetwork_ToggleDescription";
    if ( *(_DWORD *)(v2 + 24) != 1 )
      v3 = (wchar_t *)&pszDefault;
  }
  else
  {
    v3 = L"SystemSettings_SyncSettings_SyncMeteredNetwork_ToggleDescription";
  }
  memset(v6, 0, 24);
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)v3,
                         a2,
                         (HSTRING *)&pszDefault);
  if ( ResourceStringById < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      &WPP_9a25d85b40fc4af4920588b0506dc1f8_Traceguids,
      ResourceStringById);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v6);
  return (unsigned int)ResourceStringById;
}
