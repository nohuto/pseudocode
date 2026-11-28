/*
 * XREFs of ?Shutdown@CGroupBasedSummaryViewProvider@@UEAAXXZ @ 0x1801203F0
 * Callers:
 *     ?Shutdown@CTileView@@UEAAXXZ @ 0x18011ACE0 (-Shutdown@CTileView@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18012018C (-InternalRelease@-$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CGroupBasedSummaryViewProvider::Shutdown(CGroupBasedSummaryViewProvider *this)
{
  Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
}
