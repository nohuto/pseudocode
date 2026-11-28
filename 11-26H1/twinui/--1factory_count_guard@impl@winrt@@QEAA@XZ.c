/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ @ 0x1801FEFB0
 * Callers:
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Foundation::GuidHelper_winrt::Windows::Foundation::IGuidHelperStatics_::call_winrt::guid_(__cdecl_)(winrt::Windows::Foundation::IGuidHelperStatics_const_&)__::_1_::dtor$2 @ 0x1803C2D0A (_winrt--impl--factory_cache_entry_winrt--Windows--Foundation--GuidHelper_winrt--Windows--Foundat.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateSoftLandingMetadata_::_1_::dtor$7 @ 0x1803C2FA2 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--CreateSoftLandingMetadata_--_1_--dtor$7.c)
 *     _winrt::impl::call_factory_cast_winrt::guid_(__cdecl_)(winrt::Windows::Foundation::IGuidHelperStatics_const_&)_winrt::Windows::Foundation::GuidHelper_winrt::Windows::Foundation::IGuidHelperStatics__lambda_ea5e3329626312b463edf2c9eea0dadc____::_1_::dtor$0 @ 0x1803C6C9B (_winrt--impl--call_factory_cast_winrt--guid_(__cdecl_)(winrt--Windows--Foundation--IGuidHelperSt.c)
 *     _DisplayMonitorInfoSyncComponent::DisplayMonitorInfoSyncComponent_::_1_::dtor$8 @ 0x1803C6D21 (_DisplayMonitorInfoSyncComponent--DisplayMonitorInfoSyncComponent_--_1_--dtor$8.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Data::Xml::Dom::XmlDocument_winrt::Windows::Foundation::IActivationFactory_::call_winrt::Windows::Data::Xml::Dom::XmlDocument_(__cdecl_)(winrt::Windows::Foundation::IActivationFactory_const_&)__::_1_::dtor$3 @ 0x1803C7222 (_winrt--impl--factory_cache_entry_winrt--Windows--Data--Xml--Dom--XmlDocument_winrt--Windows--Fo.c)
 *     _Windows::Internal::UI::WindowsTip::CreateSoftLandingExtension_::_1_::dtor$7 @ 0x1803C7494 (_Windows--Internal--UI--WindowsTip--CreateSoftLandingExtension_--_1_--dtor$7.c)
 *     _winrt::Windows::Data::Json::JsonObject::JsonObject_::_1_::dtor$1 @ 0x1803C74A6 (_winrt--Windows--Data--Json--JsonObject--JsonObject_--_1_--dtor$1.c)
 *     _winrt::Windows::Data::Json::JsonValue::CreateNumberValue_::_1_::dtor$1 @ 0x1803C7819 (_winrt--Windows--Data--Json--JsonValue--CreateNumberValue_--_1_--dtor$1.c)
 *     _winrt::Windows::Data::Json::JsonObject::Parse_::_1_::dtor$1 @ 0x1803C7A11 (_winrt--Windows--Data--Json--JsonObject--Parse_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
