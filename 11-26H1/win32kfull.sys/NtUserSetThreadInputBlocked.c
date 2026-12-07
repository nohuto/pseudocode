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
  __int64 v5; // r8
  __int64 v6; // r9
  struct tagTHREADINFO *v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  _BYTE v14[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v14, v4, v5, v6);
  if ( a1 != 4096 )
  {
    goto LABEL_11;
  }
  v7 = PtiCurrent();
  v8 = 0x8000LL;
  v9 = *((_QWORD *)v7 + 170);
  if ( a2 )
  {
    if ( (v9 & 0x8000) == 0 )
    {
      goto LABEL_4;
    }
LABEL_11:
    UserSetLastError(87);
    v10 = 0LL;
    goto LABEL_7;
  }
  if ( (v9 & 0x8000) == 0 )
  {
    goto LABEL_11;
  }
LABEL_4:
  v10 = 1LL;
  v11 = v9 & 0xFFFFFFFFFFFF7FFFuLL;
  v12 = v9 | 0x8000;
  if ( !a2 )
  {
    v12 = v11;
  }
  *((_QWORD *)v7 + 170) = v12;
LABEL_7:
  if ( v14[0] )
  {
    v12 = v15;
    --*(_DWORD *)(v15 + 28);
  }
  UserSessionSwitchLeaveCrit(v12, v8);
  return v10;
}
