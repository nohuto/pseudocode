/*
 * XREFs of ?FindHotKey@@YAPEAUtagHOTKEY@@PEAUtagTHREADINFO@@PEAUtagWND@@HIIPEAPEAU1@@Z
 * Callers:
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 * Callees:
 *     ?MatchHandle@tagHOTKEY@@QEBA_NPEAUtagWND@@@Z
 */

struct tagHOTKEY *__fastcall FindHotKey(
        struct tagTHREADINFO *a1,
        struct tagWND *a2,
        __int64 a3,
        __int16 a4,
        unsigned int a5,
        struct tagHOTKEY **a6)
{
  int v7; // esi
  __int64 UserSessionState; // rax
  unsigned int v11; // r11d
  __int64 v12; // rcx
  __int64 v13; // r10

  v7 = a3;
  *a6 = 0LL;
  UserSessionState = W32GetUserSessionState((_DWORD)a1, (_DWORD)a2, a3);
  v11 = a5;
  v12 = *(_QWORD *)(UserSessionState + 8LL * (a5 & 0x7F) + 13960);
  v13 = 0LL;
  while ( v12 )
  {
    if ( *(struct tagTHREADINFO **)v12 == a1
      && *(_DWORD *)(v12 + 40) == v7
      && tagHOTKEY::MatchHandle((tagHOTKEY *)v12, a2) )
    {
      *a6 = (struct tagHOTKEY *)v12;
    }
    if ( *(_WORD *)(v12 + 32) == a4 && *(_DWORD *)(v12 + 36) == v11 )
    {
      v13 = v12;
    }
    if ( *a6 && v13 )
    {
      break;
    }
    v12 = *(_QWORD *)(v12 + 48);
  }
  return (struct tagHOTKEY *)v13;
}
