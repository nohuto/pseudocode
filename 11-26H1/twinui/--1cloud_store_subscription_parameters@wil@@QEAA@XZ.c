/*
 * XREFs of ??1cloud_store_subscription_parameters@wil@@QEAA@XZ @ 0x18023FDA4
 * Callers:
 *     _AppCustomizedMenuMap::LoadSettingsDataOnDemand_::_1_::dtor$2 @ 0x1803C4EEF (_AppCustomizedMenuMap--LoadSettingsDataOnDemand_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::cloud_store_subscription_parameters::~cloud_store_subscription_parameters(
        wil::cloud_store_subscription_parameters *this)
{
  std::string::~string((__int64)this + 16);
}
