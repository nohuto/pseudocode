/*
 * XREFs of ?RememberModality@InvocationMethodTracker@KeyboardHosting@@QEAAXW4CoreKeyboardModality@Core@Text@Internal@UI@Windows@winrt@@@Z
 * Callers:
 *     ?HandleTouchEvent@TouchKeyboardExperienceManager@@AEAAXAEAY0CA@$$CBE@Z
 *     ?OnTouchEventReceived@TouchKeyboardExperienceManager2@@EEAAXAEAY0CA@$$CBE@Z
 * Callees:
 *     <none>
 */

void __fastcall KeyboardHosting::InvocationMethodTracker::RememberModality(__int64 a1, int a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)a1);
  *(_BYTE *)(a1 + 8) = a2 == 16;
  *(_BYTE *)(a1 + 16) |= a2 == 2;
  ReleaseSRWLockExclusive((PSRWLOCK)a1);
}
