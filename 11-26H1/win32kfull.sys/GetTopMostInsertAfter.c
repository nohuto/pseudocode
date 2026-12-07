/*
 * XREFs of GetTopMostInsertAfter
 * Callers:
 *     ?CheckTopmost@@YAHPEAUtagCVR@@@Z
 *     xxxCreateWindowEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetDesktopWindow
 */

_QWORD *__fastcall GetTopMostInsertAfter(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rbx
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 DesktopWindow; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  _QWORD *i; // rdx

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  if ( (*(_WORD *)(*(_QWORD *)(a1 + 40) + 42LL) & 0x2FFF) != 0x29C )
  {
    v6 = PtiCurrent();
    if ( v6 != *(struct tagTHREADINFO **)(UserSessionState + 20248) )
    {
      v10 = *((_QWORD *)v6 + 57);
      if ( (*(_DWORD *)(v10 + 12) & 0x200000) == 0 )
      {
        v11 = *((_QWORD *)v6 + 61);
        if ( v11 != *(_QWORD *)(W32GetUserSessionState(v10, v7, v8, v9) + 64104)
          && v11 == *(_QWORD *)(*(_QWORD *)(UserSessionState + 20248) + 488LL) )
        {
          DesktopWindow = GetDesktopWindow(a1);
          if ( DesktopWindow == v13 )
          {
            for ( i = *(_QWORD **)(v13 + 112); i && (*(_BYTE *)(i[5] + 24LL) & 8) != 0; i = (_QWORD *)i[11] )
            {
              if ( v14 == i[2] )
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
