/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_490320615667f8bfe50cb2d44e4f2300_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18059D970
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_18059D88C @ 0x18059D88C (sub_18059D88C.c)
 */

Windows::Internal::ComTaskPool::CThread **__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_490320615667f8bfe50cb2d44e4f2300_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CThread **lpMem,
        char a2)
{
  sub_18059D88C(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
