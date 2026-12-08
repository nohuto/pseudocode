/*
 * XREFs of NtUserSetThreadInputBlocked
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetThreadInputBlocked(int a1, int a2)
{
  __int64 v4; // rdx
  struct tagTHREADINFO *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  _BYTE v12[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v12, v4);
  if ( a1 != 4096 )
  {
    goto LABEL_11;
  }
  v5 = PtiCurrent();
  v6 = 0x8000LL;
  v7 = *((_QWORD *)v5 + 170);
  if ( a2 )
  {
    if ( (v7 & 0x8000) == 0 )
    {
      goto LABEL_4;
    }
LABEL_11:
    UserSetLastError(87);
    v8 = 0LL;
    goto LABEL_7;
  }
  if ( (v7 & 0x8000) == 0 )
  {
    goto LABEL_11;
  }
LABEL_4:
  v8 = 1LL;
  v9 = v7 & 0xFFFFFFFFFFFF7FFFuLL;
  v10 = v7 | 0x8000;
  if ( !a2 )
  {
    v10 = v9;
  }
  *((_QWORD *)v5 + 170) = v10;
LABEL_7:
  if ( v12[0] )
  {
    v10 = v13;
    --*(_DWORD *)(v13 + 28);
  }
  UserSessionSwitchLeaveCrit(v10, v6);
  return v8;
}
