/*
 * XREFs of ?xxxFW_DestroyIMEWindowIfRequired@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxFreeWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callees:
 *     ?ImeCanDestroyDefIMEforChild@@YAHPEAUtagWND@@0@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     ?zzzImeCanDestroyDefIME@@YAHPEAUtagWND@@0@Z
 *     xxxDestroyWindow
 */

void __fastcall xxxFW_DestroyIMEWindowIfRequired(struct tagWND *a1, struct tagTHREADINFO *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  _DWORD *v11; // r8
  __int64 v12; // r9
  __int64 v13; // rbp
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  struct tagWND *v19; // rcx
  struct tagWND *v20; // rcx
  __int64 UserSessionState; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  int CanDestroyDefIME; // ebx

  v4 = *(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1;
  v11 = *(_DWORD **)(W32GetUserSessionState(v6, v5, v7, v8) + 21040);
  if ( (*v11 & 4) == 0
    || (_InterlockedCompareExchange((volatile signed __int32 *)a2 + 130, 0, 0) & 1) != 0
    || !*((_QWORD *)a2 + 102)
    || (v13 = *((_QWORD *)a1 + 17), (*(_BYTE *)(*(_QWORD *)(v13 + 8) + 10LL) & 1) != 0)
    || (v14 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 21040),
        v17 = *(unsigned __int16 *)(v14 + 898),
        **(_WORD **)(v13 + 8) == (_WORD)v17) )
  {
    if ( v4 )
    {
      return;
    }
    goto LABEL_7;
  }
  if ( v4 )
  {
    return;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) != 0 )
  {
    if ( !*((_QWORD *)a1 + 13)
      || !(unsigned int)ImeCanDestroyDefIMEforChild(*((struct tagWND **)a2 + 102), a1, v15, v16) )
    {
      goto LABEL_7;
    }
    v20 = (struct tagWND *)*((_QWORD *)a2 + 102);
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v14, v17, v15, v16);
    ++*(_DWORD *)(UserSessionState + 71872);
    CanDestroyDefIME = zzzImeCanDestroyDefIME(*((struct tagWND **)a2 + 102), a1, v22, v23);
    zzzEndDeferWinEventNotify();
    if ( !CanDestroyDefIME )
    {
      goto LABEL_7;
    }
    v20 = (struct tagWND *)*((_QWORD *)a2 + 102);
    if ( !v20 )
    {
      goto LABEL_7;
    }
  }
  xxxDestroyWindow(v20);
LABEL_7:
  v18 = *((_DWORD *)a1 + 95);
  if ( (v18 & 0x10000000) != 0 )
  {
    *((_DWORD *)a1 + 95) = v18 & 0xEFFFFFFF;
    --*((_DWORD *)a2 + 235);
  }
  v19 = (struct tagWND *)*((_QWORD *)a2 + 102);
  if ( v19 && !*((_DWORD *)a2 + 235) && a1 != v19 )
  {
    xxxDestroyWindow(v19);
  }
}
