/*
 * XREFs of zzzDesktopSwitchSideEffects
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     xxxSwitchDesktop
 * Callees:
 *     ?InterQueueMsgCleanup@@YAXK@Z
 *     SetOrClrWF
 */

__int64 zzzDesktopSwitchSideEffects()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagWND *v11; // rdx

  ForceResetMouseButtonsDownState();
  InterQueueMsgCleanup(v1, v0);
  *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20016) = 0LL;
  result = W32GetUserSessionState(v5, v4);
  if ( *(_QWORD *)(result + 20312) )
  {
    result = W32GetUserSessionState(v8, v7);
    v10 = *(_QWORD *)(result + 20312);
    if ( *(_QWORD *)(v10 + 8) )
    {
      result = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 20312) + 8LL);
      v11 = *(struct tagWND **)(result + 24);
      if ( v11 )
      {
        result = *((_QWORD *)v11 + 5);
        if ( (*(_BYTE *)(result + 31) & 8) != 0 )
        {
          return SetOrClrWF(0, v11, 0xF08u, 1);
        }
      }
    }
  }
  return result;
}
