/*
 * XREFs of ?xxxEnableWindowWorker@@YAHPEAUtagWND@@H@Z
 * Callers:
 *     NtUserDisableImmersiveOwner
 *     xxxEnableWindow
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     SetOrClrWF
 *     xxxSendMessage
 *     xxxWindowEvent
 */

__int64 __fastcall xxxEnableWindowWorker(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rbp
  struct tagWND *v6; // rdi
  char v7; // si
  __int64 UserSessionState; // rax

  v4 = 0;
  v5 = (int)a2;
  v6 = a1;
  v7 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 8;
  if ( (_DWORD)a2 )
  {
    *((_DWORD *)a1 + 95) &= ~0x100u;
  }
  else
  {
    xxxSendMessage(a1, 31LL, 0LL, 0LL);
    a1 = (struct tagWND *)*((_QWORD *)PtiCurrent() + 58);
    if ( v6 == *((struct tagWND **)a1 + 17) )
    {
      xxxSetFocus(0LL);
    }
  }
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  SetOrClrWF(v5 == 0, v6, 0xF08u, (*(_DWORD *)(*(_QWORD *)(UserSessionState + 20312) + 48LL) >> 10) & 1);
  if ( (v7 == 0) != (_DWORD)v5 )
  {
    xxxWindowEvent(0x800Au, (__int64 *)v6, 0, 0, 0);
    xxxSendMessage(v6, 10LL, v5, 0LL);
  }
  LOBYTE(v4) = v7 != 0;
  return v4;
}
