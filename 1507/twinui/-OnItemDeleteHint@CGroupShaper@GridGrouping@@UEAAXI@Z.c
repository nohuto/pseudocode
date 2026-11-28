/*
 * XREFs of ?OnItemDeleteHint@CGroupShaper@GridGrouping@@UEAAXI@Z @ 0x1802B9D30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InvalidateCache@CGroupShaper@GridGrouping@@AEAAXI@Z @ 0x1802BB77C (-_InvalidateCache@CGroupShaper@GridGrouping@@AEAAXI@Z.c)
 */

void __fastcall GridGrouping::CGroupShaper::OnItemDeleteHint(GridGrouping::CGroupShaper *this, unsigned int a2)
{
  GridGrouping::CGroupShaper::_InvalidateCache(this, a2);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 4) + 80LL))(*((_QWORD *)this + 4), a2);
}
