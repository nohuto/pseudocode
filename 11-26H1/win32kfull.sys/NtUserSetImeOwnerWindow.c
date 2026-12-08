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
  __int64 v7; // rbx
  __int64 v8; // rdi
  struct tagWND *v9; // rsi
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v14; // rbp
  __int16 *v15; // rcx
  __int16 v16; // bx

  EnterCrit(0LL, 0LL);
  v4 = ValidateHwnd(a1);
  v7 = 0LL;
  v8 = v4;
  if ( v4 )
  {
    if ( (**(_DWORD **)(W32GetUserSessionState(v6, v5) + 21040) & 4) == 0 )
    {
      UserSetLastError(120);
      goto LABEL_10;
    }
    v6 = *(_WORD *)(*(_QWORD *)(v8 + 40) + 42LL) & 0x2FFF;
    if ( (_DWORD)v6 == 681 )
    {
      if ( !a2 )
      {
        v9 = 0LL;
        goto LABEL_6;
      }
      v9 = (struct tagWND *)ValidateHwnd(a2);
      if ( v9 )
      {
LABEL_6:
        UserSessionState = W32GetUserSessionState(v6, v5);
        ++*(_DWORD *)(UserSessionState + 71872);
        if ( v9 )
        {
          goto LABEL_7;
        }
        v14 = *(_QWORD *)(v8 + 16);
        v9 = *(struct tagWND **)(*(_QWORD *)(v14 + 464) + 144LL);
        if ( !v9 )
        {
          goto LABEL_13;
        }
        if ( v9 == *(struct tagWND **)(v8 + 120) )
        {
          goto LABEL_9;
        }
        v15 = *(__int16 **)(*((_QWORD *)v9 + 17) + 8LL);
        v16 = *v15;
        if ( v16 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v15, v11) + 21040) + 898LL)
          && (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)v9 + 17) + 8LL) + 10LL) & 1) == 0
          && v14 == *((_QWORD *)v9 + 2) )
        {
LABEL_7:
          zzzImeSetOwnerWindow((struct tagWND *)v8, v9);
        }
        else
        {
LABEL_13:
          zzzImeSetFutureOwner((struct tagWND *)v8, *(struct tagWND **)(v8 + 120));
        }
        ImeCheckTopmost((struct tagWND **)v8, v12);
LABEL_9:
        zzzEndDeferWinEventNotify();
        v7 = 1LL;
      }
    }
  }
LABEL_10:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
