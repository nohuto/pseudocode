/*
 * XREFs of ?SetTileVerbProvider@CTileView@@UEAAJPEAUILauncherTileVerbProvider@@@Z @ 0x18011AA30
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIXamlLauncherState@@@Z @ 0x1800BA3FC (--4-$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIXamlLauncherState@@@Z.c)
 */

__int64 __fastcall CTileView::SetTileVerbProvider(CTileView *this, struct ILauncherTileVerbProvider *a2)
{
  Microsoft::WRL::ComPtr<IXamlLauncherState>::operator=((__int64 *)this + 32, (__int64)a2);
  return 0LL;
}
