/*
 * XREFs of ??_E?$CDispatchNotification@V_lambda_ae10161502474d8dd8e4329d46cbd759_@@@@UEAAPEAXI@Z @ 0x1803A5F60
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_1803A5824 @ 0x1803A5824 (sub_1803A5824.c)
 */

_DWORD *__fastcall CDispatchNotification<_lambda_ae10161502474d8dd8e4329d46cbd759_>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  sub_1803A5824((__int64)(lpMem + 4));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
