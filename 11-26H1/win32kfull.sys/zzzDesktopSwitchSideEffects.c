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
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 result; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  struct tagWND *v21; // rdx

  ForceResetMouseButtonsDownState();
  InterQueueMsgCleanup(v1, v0, v2, v3);
  *(_QWORD *)(W32GetUserSessionState(v5, v4, v6, v7) + 20016) = 0LL;
  result = W32GetUserSessionState(v9, v8, v10, v11);
  if ( *(_QWORD *)(result + 20312) )
  {
    result = W32GetUserSessionState(v14, v13, v15, v16);
    v20 = *(_QWORD *)(result + 20312);
    if ( *(_QWORD *)(v20 + 8) )
    {
      result = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v20, v17, v18, v19) + 20312) + 8LL);
      v21 = *(struct tagWND **)(result + 24);
      if ( v21 )
      {
        result = *((_QWORD *)v21 + 5);
        if ( (*(_BYTE *)(result + 31) & 8) != 0 )
        {
          return SetOrClrWF(0, v21, 0xF08u, 1);
        }
      }
    }
  }
  return result;
}
