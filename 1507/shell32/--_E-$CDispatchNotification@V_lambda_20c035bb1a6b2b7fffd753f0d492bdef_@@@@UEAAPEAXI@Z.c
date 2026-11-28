/*
 * XREFs of ??_E?$CDispatchNotification@V_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@@UEAAPEAXI@Z @ 0x1803A5F20
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_1803A57FC @ 0x1803A57FC (sub_1803A57FC.c)
 */

__int64 *__fastcall CDispatchNotification<_lambda_20c035bb1a6b2b7fffd753f0d492bdef_>::`vector deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  sub_1803A57FC(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
