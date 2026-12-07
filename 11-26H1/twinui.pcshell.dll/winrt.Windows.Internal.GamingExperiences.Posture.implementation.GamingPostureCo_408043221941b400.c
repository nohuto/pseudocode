/*
 * XREFs of ?StoreSystemDialogResult@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXAEBUhstring@7@K@Z
 * Callers:
 *     ?StoreSystemDialogResult@?$produce@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureConfigurationStatics@34567@@impl@winrt@@UEAAHPEAXI@Z
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::ShowAsync$_ResumeCoro$1
 * Callees:
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     _anonymous_namespace_::SetConfigurationValue_unsigned_long_
 */

void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::StoreSystemDialogResult(
        const struct winrt::hstring *a1)
{
  const WCHAR *v1; // rax
  int v2; // edx

  v1 = winrt::hstring::c_str(a1);
  anonymous_namespace_::SetConfigurationValue_unsigned_long_(v1, v2, (__int64)L"SystemDialogResults");
}
