/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_15c167a11f3860aba19b3f3e929434ef_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803A60E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_1803A57B8 @ 0x1803A57B8 (sub_1803A57B8.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_15c167a11f3860aba19b3f3e929434ef_>::`scalar deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  sub_1803A57B8((__int64)(lpMem + 4));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
