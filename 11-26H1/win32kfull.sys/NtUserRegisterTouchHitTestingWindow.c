/*
 * XREFs of NtUserRegisterTouchHitTestingWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _SetTargetingWindowValue
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterTouchHitTestingWindow(__int64 a1, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v10; // r8

  EnterCrit(0LL, 0LL);
  v4 = ValidateHwnd(a1);
  v7 = 0;
  v8 = v4;
  if ( v4 )
  {
    if ( PtiCurrent() == *(struct tagTHREADINFO **)(v4 + 16) )
    {
      v7 = SetTargetingWindowValue(v8, a2, v10);
    }
    else
    {
      UserSetLastError(5);
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
