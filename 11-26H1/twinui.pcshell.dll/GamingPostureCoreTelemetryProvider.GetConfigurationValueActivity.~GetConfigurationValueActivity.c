/*
 * XREFs of ??1GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAA@XZ
 * Callers:
 *     __anonymous_namespace_::GetConfigurationValue___int64__::_1_::dtor$2
 *     __anonymous_namespace_::GetConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor$8
 *     __anonymous_namespace_::GetConfigurationValue_unsigned___int64__::_1_::dtor$2
 *     __anonymous_namespace_::GetConfigurationValue_unsigned_long__::_1_::dtor$2
 *     _anonymous_namespace_::GetConfigurationValue___int64_
 *     _anonymous_namespace_::GetConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____
 *     _anonymous_namespace_::GetConfigurationValue_unsigned___int64_
 *     _anonymous_namespace_::GetConfigurationValue_unsigned_long_
 * Callees:
 *     ??1?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::~GetConfigurationValueActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::`vftable';
  wil::ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
