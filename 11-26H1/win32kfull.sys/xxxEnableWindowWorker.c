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

__int64 __fastcall xxxEnableWindowWorker(struct tagWND *a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rbp
  struct tagWND *v4; // rdi
  char v5; // si
  __int64 UserSessionState; // rax

  v2 = 0;
  v3 = (int)a2;
  v4 = a1;
  v5 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 8;
  if ( (_DWORD)a2 )
  {
    *((_DWORD *)a1 + 95) &= ~0x100u;
  }
  else
  {
    xxxSendMessage(a1, 31LL, 0LL, 0LL);
    a1 = (struct tagWND *)*((_QWORD *)PtiCurrent() + 58);
    if ( v4 == *((struct tagWND **)a1 + 17) )
    {
      xxxSetFocus(0LL);
    }
  }
  UserSessionState = W32GetUserSessionState(a1, a2);
  SetOrClrWF(v3 == 0, v4, 0xF08u, (*(_DWORD *)(*(_QWORD *)(UserSessionState + 20312) + 48LL) >> 10) & 1);
  if ( (v5 == 0) != (_DWORD)v3 )
  {
    xxxWindowEvent(0x800Au, (__int64 *)v4, 0, 0, 0);
    xxxSendMessage(v4, 10LL, v3, 0LL);
  }
  LOBYTE(v2) = v5 != 0;
  return v2;
}
