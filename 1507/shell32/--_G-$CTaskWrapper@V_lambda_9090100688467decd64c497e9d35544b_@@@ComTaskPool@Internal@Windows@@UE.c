/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_9090100688467decd64c497e9d35544b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180411800
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_18041136C @ 0x18041136C (sub_18041136C.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9090100688467decd64c497e9d35544b_>::`scalar deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  sub_18041136C((__int64)(lpMem + 4));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
