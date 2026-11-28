/*
 * XREFs of ?OnItemUpdateHint@CGroupShaper@GridGrouping@@UEAAJI@Z @ 0x1802B9DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InvalidateCache@CGroupShaper@GridGrouping@@AEAAXI@Z @ 0x1802BB77C (-_InvalidateCache@CGroupShaper@GridGrouping@@AEAAXI@Z.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::OnItemUpdateHint(GridGrouping::CGroupShaper *this, unsigned int a2)
{
  GridGrouping::CGroupShaper::_InvalidateCache(this, a2);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 4) + 72LL))(*((_QWORD *)this + 4), a2);
}
