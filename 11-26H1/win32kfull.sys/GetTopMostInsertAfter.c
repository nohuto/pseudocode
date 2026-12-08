/*
 * XREFs of GetTopMostInsertAfter
 * Callers:
 *     ?CheckTopmost@@YAHPEAUtagCVR@@@Z
 *     xxxCreateWindowEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetDesktopWindow
 */

_QWORD *__fastcall GetTopMostInsertAfter(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 DesktopWindow; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  _QWORD *i; // rdx

  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( (*(_WORD *)(*(_QWORD *)(a1 + 40) + 42LL) & 0x2FFF) != 0x29C )
  {
    v4 = PtiCurrent();
    if ( v4 != *(struct tagTHREADINFO **)(UserSessionState + 20248) )
    {
      v6 = *((_QWORD *)v4 + 57);
      if ( (*(_DWORD *)(v6 + 12) & 0x200000) == 0 )
      {
        v7 = *((_QWORD *)v4 + 61);
        if ( v7 != *(_QWORD *)(W32GetUserSessionState(v6, v5) + 64104)
          && v7 == *(_QWORD *)(*(_QWORD *)(UserSessionState + 20248) + 488LL) )
        {
          DesktopWindow = GetDesktopWindow(a1);
          if ( DesktopWindow == v9 )
          {
            for ( i = *(_QWORD **)(v9 + 112); i && (*(_BYTE *)(i[5] + 24LL) & 8) != 0; i = (_QWORD *)i[11] )
            {
              if ( v10 == i[2] )
              {
                return i;
              }
            }
          }
        }
      }
    }
  }
  return 0LL;
}
