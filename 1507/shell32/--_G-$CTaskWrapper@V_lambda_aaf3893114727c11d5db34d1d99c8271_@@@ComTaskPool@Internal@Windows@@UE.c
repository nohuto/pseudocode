/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_aaf3893114727c11d5db34d1d99c8271_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803C1D20
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_1803C1444 @ 0x1803C1444 (sub_1803C1444.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aaf3893114727c11d5db34d1d99c8271_>::`scalar deleting destructor'(
        _QWORD *lpMem,
        char a2)
{
  sub_1803C1444(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
