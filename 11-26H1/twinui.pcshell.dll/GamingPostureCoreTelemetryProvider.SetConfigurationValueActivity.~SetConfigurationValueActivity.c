/*
 * XREFs of ??1SetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAA@XZ
 * Callers:
 *     ?EnabledAtStartup@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAX_N@Z
 *     ?GamingAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXAEBUhstring@7@@Z
 *     __anonymous_namespace_::SetConfigurationValue_unsigned___int64__::_1_::dtor$1
 *     __anonymous_namespace_::SetConfigurationValue_winrt::hstring__::_1_::dtor$2
 *     _anonymous_namespace_::SetConfigurationValue___int64_
 *     _anonymous_namespace_::SetConfigurationValue_unsigned___int64_
 *     _anonymous_namespace_::SetConfigurationValue_unsigned_long_
 *     _anonymous_namespace_::SetConfigurationValue_winrt::hstring_
 *     _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::GamingAppAumid_::_1_::dtor$1
 * Callees:
 *     ??1?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall GamingPostureCoreTelemetryProvider::SetConfigurationValueActivity::~SetConfigurationValueActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&GamingPostureCoreTelemetryProvider::SetConfigurationValueActivity::`vftable';
  wil::ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
