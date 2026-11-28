/*
 * XREFs of ??_G?$CDispatchNotification@V_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@@UEAAPEAXI@Z @ 0x1803A6020
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_1803A5874 @ 0x1803A5874 (sub_1803A5874.c)
 */

__int64 *__fastcall CDispatchNotification<_lambda_f4295eaf4e2e43364b3ffc8306414c15_>::`scalar deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  sub_1803A5874(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
