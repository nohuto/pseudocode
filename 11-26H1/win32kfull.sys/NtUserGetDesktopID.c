/*
 * XREFs of NtUserGetDesktopID
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     RtlCopyToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetDesktopID(int a1, volatile void *a2)
{
  int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // edi
  int v15; // edi
  __int64 Source; // [rsp+60h] [rbp+18h] BYREF
  __int64 v18; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  Source = 0LL;
  v5 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v18, 1LL);
  if ( (unsigned int)IsCurrentProcessDwm(v7, v6, v8, v9) )
  {
    v14 = a1 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 == 2 )
        {
          v5 = *(_QWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 64104);
        }
      }
      else
      {
        v5 = *(_QWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 63968);
      }
    }
    else
    {
      v5 = *(_QWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 20312);
    }
    if ( v5 )
    {
      Source = ***(_QWORD ***)(v5 + 8);
      RtlCopyToUser(a2, &Source, 8uLL);
      v4 = 1;
    }
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v4;
}
