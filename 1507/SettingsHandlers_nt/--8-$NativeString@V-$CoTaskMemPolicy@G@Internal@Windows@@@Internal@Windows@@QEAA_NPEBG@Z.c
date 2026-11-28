/*
 * XREFs of ??8?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x1800F09B0
 * Callers:
 *     ?HandleNotification@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800F6EA0 (-HandleNotification@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_Language.c)
 *     ?HandleNotification@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x18011F6D0 (-HandleNotification@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSett.c)
 *     ?DoGetValueAsyncWork@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801AA0B0 (-DoGetValueAsyncWork@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18006375C (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 */

bool __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator==(
        const WCHAR **a1,
        const WCHAR *a2)
{
  if ( a2 )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
             a1,
             a2,
             -1) == 2;
  else
    return *a1 == 0LL;
}
