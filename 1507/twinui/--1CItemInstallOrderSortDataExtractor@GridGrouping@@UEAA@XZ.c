/*
 * XREFs of ??1CItemInstallOrderSortDataExtractor@GridGrouping@@UEAA@XZ @ 0x1802BDC24
 * Callers:
 *     ??_ECItemInstallOrderSortDataExtractor@GridGrouping@@UEAAPEAXI@Z @ 0x1802BDD70 (--_ECItemInstallOrderSortDataExtractor@GridGrouping@@UEAAPEAXI@Z.c)
 *     ?_GetDataFromSource@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C35F0 (-_GetDataFromSource@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@IEAAKXZ @ 0x18013094C (-InternalRelease@-$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall GridGrouping::CItemInstallOrderSortDataExtractor::~CItemInstallOrderSortDataExtractor(
        GridGrouping::CItemInstallOrderSortDataExtractor *this,
        volatile int *a2)
{
  Microsoft::WRL::ComPtr<ILauncherTilePropertyCache>::InternalRelease((__int64 *)this + 3, a2);
  *((_DWORD *)this + 5) = -1073741823;
}
