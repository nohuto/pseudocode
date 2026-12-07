/*
 * XREFs of NtUserSetImeOwnerWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?ImeCheckTopmost@@YAXPEAUtagWND@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     ?zzzImeSetFutureOwner@@YAXPEAUtagWND@@0@Z
 *     ?zzzImeSetOwnerWindow@@YAXPEAUtagWND@@0@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetImeOwnerWindow(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // r8
  struct tagWND *v11; // rsi
  __int64 UserSessionState; // rax
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v20; // rbp
  __int16 *v21; // rcx
  __int16 v22; // bx

  EnterCrit(0LL, 0LL);
  v4 = ValidateHwnd(a1);
  v8 = 0LL;
  v9 = v4;
  if ( v4 )
  {
    if ( (**(_DWORD **)(W32GetUserSessionState(v6, v5, v7) + 21040) & 4) == 0 )
    {
      UserSetLastError(120);
      goto LABEL_10;
    }
    v6 = *(_WORD *)(*(_QWORD *)(v9 + 40) + 42LL) & 0x2FFF;
    if ( (_DWORD)v6 == 681 )
    {
      if ( !a2 )
      {
        v11 = 0LL;
        goto LABEL_6;
      }
      v11 = (struct tagWND *)ValidateHwnd(a2);
      if ( v11 )
      {
LABEL_6:
        UserSessionState = W32GetUserSessionState(v6, v5, v10);
        ++*(_DWORD *)(UserSessionState + 71872);
        if ( v11 )
        {
          goto LABEL_7;
        }
        v20 = *(_QWORD *)(v9 + 16);
        v11 = *(struct tagWND **)(*(_QWORD *)(v20 + 464) + 144LL);
        if ( !v11 )
        {
          goto LABEL_13;
        }
        if ( v11 == *(struct tagWND **)(v9 + 120) )
        {
          goto LABEL_9;
        }
        v21 = *(__int16 **)(*((_QWORD *)v11 + 17) + 8LL);
        v22 = *v21;
        if ( v22 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState((_DWORD)v21, v13, v14) + 21040) + 898LL)
          && (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)v11 + 17) + 8LL) + 10LL) & 1) == 0
          && v20 == *((_QWORD *)v11 + 2) )
        {
LABEL_7:
          zzzImeSetOwnerWindow((struct tagWND *)v9, v11, v14);
        }
        else
        {
LABEL_13:
          zzzImeSetFutureOwner((struct tagWND *)v9, *(struct tagWND **)(v9 + 120), v14, v15);
        }
        ImeCheckTopmost((struct tagWND **)v9, v16, v17, v18);
LABEL_9:
        zzzEndDeferWinEventNotify();
        v8 = 1LL;
      }
    }
  }
LABEL_10:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v8;
}
