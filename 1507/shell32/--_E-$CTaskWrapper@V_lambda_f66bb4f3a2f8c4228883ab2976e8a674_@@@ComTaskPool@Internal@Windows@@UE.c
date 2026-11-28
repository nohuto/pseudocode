/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_f66bb4f3a2f8c4228883ab2976e8a674_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18059A360
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_18059A2D4 @ 0x18059A2D4 (sub_18059A2D4.c)
 */

Windows::Internal::ComTaskPool::CThread **__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f66bb4f3a2f8c4228883ab2976e8a674_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CThread **lpMem,
        char a2)
{
  sub_18059A2D4(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
