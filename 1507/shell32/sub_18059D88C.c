/*
 * XREFs of sub_18059D88C @ 0x18059D88C
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_490320615667f8bfe50cb2d44e4f2300_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18059D970 (--_E-$CTaskWrapper@V_lambda_490320615667f8bfe50cb2d44e4f2300_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x18059E5C0 (-_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC5F8 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@XZ @ 0x18059D918 (--1UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall sub_18059D88C(Windows::Internal::ComTaskPool::CThread **a1)
{
  AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::~UPTM_CreateUserPinnedTileShortcut((AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut *)(a1 + 3));
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1);
}
