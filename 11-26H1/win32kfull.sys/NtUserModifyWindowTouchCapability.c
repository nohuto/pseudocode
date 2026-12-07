/*
 * XREFs of NtUserModifyWindowTouchCapability
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _SetTouchWindowFlags
 *     InternalRemoveProp
 *     UserSetLastError
 */

__int64 __fastcall NtUserModifyWindowTouchCapability(__int64 a1, int a2, int a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rsi
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 UserSessionState; // rax
  __int64 v16; // r9
  int v17; // ecx

  EnterCrit(0LL, 0LL);
  v6 = ValidateHwnd(a1);
  v9 = 0;
  v10 = v6;
  if ( v6 )
  {
    if ( (a2 & 0xFFFFFFFC) != 0 )
    {
      v17 = 1004;
    }
    else
    {
      if ( PtiCurrent() == *(struct tagTHREADINFO **)(v6 + 16) )
      {
        if ( a3 )
        {
          v9 = SetTouchWindowFlags(v10, a2 | 0x10000u, v14);
        }
        else
        {
          UserSessionState = W32GetUserSessionState(v13, v12, v14);
          v9 = 1;
          InternalRemoveProp(v10, *(unsigned __int16 *)(UserSessionState + 42530), 1LL, v16);
        }
        goto LABEL_2;
      }
      v17 = 5;
    }
    UserSetLastError(v17);
  }
LABEL_2:
  UserSessionSwitchLeaveCrit(v8, v7);
  return v9;
}
