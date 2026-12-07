/*
 * XREFs of NtUserSetThreadState
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetThreadState(int a1, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // edx
  __int64 v7; // rbx
  __int64 v8; // rdx

  EnterCrit(0LL, 0LL);
  if ( (a1 & 0xFFFFBFFF) != 0 )
  {
    UserSetLastError(-1073741811);
    v7 = 0LL;
  }
  else
  {
    v5 = *((_QWORD *)PtiCurrent() + 58);
    v6 = a1 ^ *(_DWORD *)(v5 + 556);
    v7 = 1LL;
    v8 = *(_DWORD *)(v5 + 556) ^ a2 & (unsigned int)v6;
    *(_DWORD *)(v5 + 556) = v8;
  }
  UserSessionSwitchLeaveCrit(v4, v8);
  return v7;
}
