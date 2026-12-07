/*
 * XREFs of NtUserRealWaitMessageEx
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInsideMPH@@YAHXZ
 *     UserSetLastError
 *     xxxSleepThread2
 */

__int64 __fastcall NtUserRealWaitMessageEx(unsigned int a1, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx

  EnterCrit(0LL, 0LL);
  if ( (a1 & 0xFFFFA200) != 0 )
  {
    UserSetLastError(1004);
    v8 = 0;
  }
  else
  {
    IsInsideMPH(v5, v4);
    v8 = xxxSleepThread2(a1, a2, 1, 0, 0LL);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
