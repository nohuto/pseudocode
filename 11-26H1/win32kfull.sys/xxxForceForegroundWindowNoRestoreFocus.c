/*
 * XREFs of ?xxxForceForegroundWindowNoRestoreFocus@@YA_NPEAUtagWND@@W4SetForegroundBehaviors@@@Z
 * Callers:
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     _anonymous_namespace_::xxxTouchSetForegroundCheckNoActivate
 *     EditionChangeForegroundQueueForMouseInput
 *     EditionChangeForegroundQueueForMouseInputWithSourceIdentity
 *     NtUserNavigateFocus
 *     xxxRealDefWindowProc
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     Feature_FixAsyncActivationChildWindowGuard__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall xxxForceForegroundWindowNoRestoreFocus(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  struct tagTHREADINFO *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  v3 = a2 | 0x40;
  if ( !(unsigned int)Feature_FixAsyncActivationChildWindowGuard__private_IsEnabledDeviceUsageNoInline() )
  {
    v4 = PtiCurrent();
    if ( (unsigned __int8)IsInputThread()
      || *(struct tagTHREADINFO **)(W32GetUserSessionState(v6, v5, v7, v8) + 19840) == v4 )
    {
      v3 |= 0x400u;
    }
  }
  return xxxSetForegroundWindowWithOptions(a1, 31LL, v3);
}
