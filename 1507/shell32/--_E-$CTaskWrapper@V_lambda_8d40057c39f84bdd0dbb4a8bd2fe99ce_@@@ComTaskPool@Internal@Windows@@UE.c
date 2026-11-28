/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_8d40057c39f84bdd0dbb4a8bd2fe99ce_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1805AF540
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_1805AD040 @ 0x1805AD040 (sub_1805AD040.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8d40057c39f84bdd0dbb4a8bd2fe99ce_>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  sub_1805AD040((__int64)(lpMem + 4));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
