/*
 * XREFs of ??1PdcNetworkDeactivator@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800657B0
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc_::_1_::dtor$2 @ 0x1800E55E1 (_Microsoft--Diagnostics--CAsimovUploader--UploaderThreadProc_--_1_--dtor$2.c)
 * Callees:
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004DE00 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::PdcNetworkDeactivator::~PdcNetworkDeactivator(
        Microsoft::Diagnostics::PdcNetworkActivation **this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  if ( *((_BYTE *)this + 8) )
    Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(*this, a2, a3, a4);
}
