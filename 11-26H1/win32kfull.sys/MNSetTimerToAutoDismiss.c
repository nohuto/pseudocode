/*
 * XREFs of ?MNSetTimerToAutoDismiss@@YAXPEAUtagMENUSTATE@@PEAUtagWND@@@Z
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNMouseMove
 * Callees:
 *     InternalSetTimer
 */

void __fastcall MNSetTimerToAutoDismiss(struct tagMENUSTATE *a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  __int64 UserSessionState; // rax

  v4 = *((_DWORD *)a1 + 2);
  if ( (v4 & 0x800) != 0 && (v4 & 0x1000) == 0 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
    if ( InternalSetTimer((__int64)a2, 65529LL, (unsigned int)(16 * *(_DWORD *)(UserSessionState + 67160)), 0LL, 0, 16) )
    {
      *((_DWORD *)a1 + 2) |= 0x1000u;
    }
  }
}
