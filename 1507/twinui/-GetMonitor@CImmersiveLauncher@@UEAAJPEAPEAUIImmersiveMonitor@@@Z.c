/*
 * XREFs of ?GetMonitor@CImmersiveLauncher@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180288FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CImmersiveLauncher::GetMonitor(CImmersiveLauncher *this, struct IImmersiveMonitor **a2)
{
  struct IImmersiveMonitor **v2; // rbx

  v2 = (struct IImmersiveMonitor **)((char *)this + 160);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 20);
  *a2 = *v2;
  return 0LL;
}
