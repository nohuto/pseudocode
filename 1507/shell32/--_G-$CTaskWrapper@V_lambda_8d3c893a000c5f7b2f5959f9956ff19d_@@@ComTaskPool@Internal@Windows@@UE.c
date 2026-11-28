/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_8d3c893a000c5f7b2f5959f9956ff19d_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804319F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_1804315B4 @ 0x1804315B4 (sub_1804315B4.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8d3c893a000c5f7b2f5959f9956ff19d_>::`scalar deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  sub_1804315B4((__int64)(lpMem + 4));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
