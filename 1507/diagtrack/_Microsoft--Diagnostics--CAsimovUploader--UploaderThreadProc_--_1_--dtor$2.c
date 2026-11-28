/*
 * XREFs of _Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc_::_1_::dtor$2 @ 0x1800E55E1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc_::_1_::dtor_2(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  Microsoft::Diagnostics::PdcNetworkDeactivator::~PdcNetworkDeactivator(
    (Microsoft::Diagnostics::PdcNetworkActivation **)(a2 + 176),
    a2,
    a3,
    a4);
}
