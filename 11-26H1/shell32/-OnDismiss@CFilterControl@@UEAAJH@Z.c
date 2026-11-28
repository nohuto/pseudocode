/*
 * XREFs of ?OnDismiss@CFilterControl@@UEAAJH@Z @ 0x18045D100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterControl::OnDismiss(CFilterControl *this, int a2)
{
  WinSqmIncrementDWORD(0LL, 551LL, 1LL);
  *((_DWORD *)this + 31) = a2;
  return 0LL;
}
