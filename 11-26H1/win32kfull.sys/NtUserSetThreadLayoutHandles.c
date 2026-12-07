/*
 * XREFs of NtUserSetThreadLayoutHandles
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall NtUserSetThreadLayoutHandles(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagTHREADINFO *v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  v6 = PtiCurrent();
  v7 = 0LL;
  v8 = *((_QWORD *)v6 + 59);
  if ( !v8 || *(_QWORD *)(v8 + 40) == a2 )
  {
    v4 = HKLtoPKL((__int64)v6, a1);
    if ( v4 )
    {
      LOBYTE(v7) = (WORD1(a2) & 0xF000) == 0xE000;
      if ( (_DWORD)v7 != ((WORD1(a1) & 0xF000) == 0xE000) )
      {
        *((_QWORD *)v6 + 104) = a2;
      }
      v10[1] = v4;
      v10[0] = (char *)v6 + 472;
      HMAssignmentLock((__int64)v10, 0LL);
      v7 = 1LL;
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v7;
}
