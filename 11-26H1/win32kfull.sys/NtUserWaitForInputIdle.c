/*
 * XREFs of NtUserWaitForInputIdle
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 *     xxxWaitForInputIdle
 */

__int64 __fastcall NtUserWaitForInputIdle(void *a1, unsigned int a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx

  EnterCrit(0LL, 0LL);
  if ( a3 )
  {
    UserSetLastError(87);
    v8 = -1;
  }
  else
  {
    v8 = xxxWaitForInputIdle(a1, a2);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
