/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_045d870b9acb38651bd65ccd43606904_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18029A840
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_18029A5A4 @ 0x18029A5A4 (sub_18029A5A4.c)
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_045d870b9acb38651bd65ccd43606904_>::`vector deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  sub_18029A5A4(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
