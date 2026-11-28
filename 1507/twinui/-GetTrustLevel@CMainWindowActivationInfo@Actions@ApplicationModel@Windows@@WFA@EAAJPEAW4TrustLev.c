/*
 * XREFs of ?GetTrustLevel@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WFA@EAAJPEAW4TrustLevel@@@Z @ 0x18014B820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return CPickerFileType::GetTrustLevel((CPickerFileType *)(a1 - 80), a2);
}
