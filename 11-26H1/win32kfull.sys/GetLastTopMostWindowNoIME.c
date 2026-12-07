/*
 * XREFs of ?GetLastTopMostWindowNoIME@@YAPEAUtagWND@@PEAU1@@Z
 * Callers:
 *     ?ImeSetTopmost@@YAXPEAUtagWND@@H0@Z
 * Callees:
 *     _GetDesktopWindow
 */

struct tagWND *__fastcall GetLastTopMostWindowNoIME(struct tagWND *a1)
{
  __int64 DesktopWindow; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  struct tagWND *v7; // rbp
  struct tagWND *v8; // rdi
  struct tagWND *v9; // rsi
  __int16 *v10; // rbx
  __int16 v11; // bx

  DesktopWindow = GetDesktopWindow((__int64)a1);
  v7 = 0LL;
  if ( !DesktopWindow )
  {
    return 0LL;
  }
  v8 = *(struct tagWND **)(DesktopWindow + 112);
  if ( !v8 )
  {
    return 0LL;
  }
  do
  {
    if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 24LL) & 8) == 0 )
    {
      break;
    }
    v9 = v8;
    v10 = *(__int16 **)(*((_QWORD *)v8 + 17) + 8LL);
    if ( (v10[5] & 1) == 0 )
    {
      v11 = *v10;
      v4 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5, v6) + 21040);
      if ( v11 != *(_WORD *)(v4 + 898) )
      {
        continue;
      }
    }
    while ( v9 )
    {
      if ( a1 == v9 )
      {
        goto LABEL_7;
      }
      v9 = (struct tagWND *)*((_QWORD *)v9 + 15);
    }
    v7 = v8;
LABEL_7:
    v8 = (struct tagWND *)*((_QWORD *)v8 + 11);
  }
  while ( v8 );
  return v7;
}
