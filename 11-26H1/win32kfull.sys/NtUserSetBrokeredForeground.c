/*
 * XREFs of NtUserSetBrokeredForeground
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetProp
 *     _IsTopLevelWindow
 *     _SetBrokeredForeground
 *     GetMessageWindow
 *     IsWindowBeingDestroyed
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetBrokeredForeground(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  struct tagTHREADINFO *v5; // rdi
  __int64 v6; // rax
  _QWORD *v7; // rbx
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 UserSessionState; // rax
  __int64 v12; // r9
  int v13; // ecx
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _BYTE v18[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v19; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v18, v2, v3, v4);
  v5 = PtiCurrent();
  if ( a1 )
  {
    v6 = ValidateHwnd(a1);
    v7 = (_QWORD *)v6;
    if ( v6 )
    {
      if ( IsTopLevelWindow(v6)
        && !v7[15]
        && !(unsigned int)IsWindowBeingDestroyed((__int64)v7)
        && (*(_BYTE *)(v7[5] + 31LL) & 0x10) == 0
        && v7[13] != GetMessageWindow((__int64)v7) )
      {
        UserSessionState = W32GetUserSessionState(v9, v8, v10);
        if ( !GetProp((__int64)v7, *(unsigned __int16 *)(UserSessionState + 42538), 1LL, v12) )
        {
          v13 = *(_DWORD *)(v7[5] + 236LL);
          if ( v13 == 14 || v13 == 4 )
          {
            if ( (unsigned int)IsImmersiveBroker(*((_QWORD *)v5 + 57)) && v5 == (struct tagTHREADINFO *)v7[2] )
            {
              v14 = SetBrokeredForeground((__int64)v7);
            }
            else
            {
              UserSetLastError(5);
              v14 = 0;
            }
            goto LABEL_13;
          }
          UserSetLastError(5);
        }
      }
    }
  }
  v14 = 0;
  UserSetLastError(87);
LABEL_13:
  if ( v18[0] )
  {
    --*(_DWORD *)(v19 + 28);
  }
  UserSessionSwitchLeaveCrit(v16, v15);
  return v14;
}
