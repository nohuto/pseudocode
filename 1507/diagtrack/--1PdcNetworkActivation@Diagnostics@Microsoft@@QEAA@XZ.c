/*
 * XREFs of ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004DD48
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z @ 0x18001EDA0 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z.c)
 *     ?DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX1AEAV45@AEAIAEA_K@Z @ 0x180043E14 (-DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::CSettingsManager::DownloadLatest_::_1_::dtor$0 @ 0x1800DFDFC (_Microsoft--Diagnostics--CSettingsManager--DownloadLatest_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::DoQueryRequestExchange_::_1_::dtor$3 @ 0x1800E3253 (_Microsoft--Diagnostics--CScenarioManager--DoQueryRequestExchange_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc_::_1_::dtor$1 @ 0x1800E55D5 (_Microsoft--Diagnostics--CAsimovUploader--UploaderThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004DE00 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation(void **this)
{
  Microsoft::Diagnostics::PdcNetworkActivation::Deactivate((Microsoft::Diagnostics::PdcNetworkActivation *)this);
  if ( (unsigned __int64)this[4] >= 8 )
    operator delete(this[1]);
  this[4] = (void *)7;
  this[3] = 0LL;
  *((_WORD *)this + 4) = 0;
}
