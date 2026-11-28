/*
 * XREFs of ?OnAppsFolderUpdateHint@CGroupShaper@GridGrouping@@UEAAXXZ @ 0x1802B9C90
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetCache@CGroupShaper@GridGrouping@@AEAAXXZ @ 0x180124164 (-_ResetCache@CGroupShaper@GridGrouping@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall GridGrouping::CGroupShaper::OnAppsFolderUpdateHint(GridGrouping::CGroupShaper *this)
{
  GridGrouping::CGroupShaper::_ResetCache(this);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 96LL))(*((_QWORD *)this + 4));
}
