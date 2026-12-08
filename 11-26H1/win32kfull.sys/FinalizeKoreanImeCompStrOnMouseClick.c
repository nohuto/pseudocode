/*
 * XREFs of ?FinalizeKoreanImeCompStrOnMouseClick@@YAXPEAUtagWND@@@Z
 * Callers:
 *     EditionFinalizeKoreanImeCompStrOnMouseClick
 * Callees:
 *     _PostMessage
 *     GetAppImeCompatFlags
 *     PostInputMessage
 */

void __fastcall FinalizeKoreanImeCompStrOnMouseClick(struct tagWND *a1, __int64 a2)
{
  __int64 v2; // rbx
  struct tagWND *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // [rsp+90h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 2);
  v7 = 0LL;
  if ( !*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056) + 128LL)
    && (GetAppImeCompatFlags((struct tagTHREADINFO *)v2) & 0x400000) == 0 )
  {
    if ( *(_WORD *)(v2 + 664) <= 0x400u )
    {
      SetSystemInputSource((__int64)&v7);
      UserSessionState = W32GetUserSessionState(v5, v4);
      PostInputMessage(
        *(struct tagQ **)(UserSessionState + 20056),
        0LL,
        0,
        257LL,
        229LL,
        0,
        0LL,
        0LL,
        0,
        (ULONG *)&v7,
        0LL,
        0LL,
        0,
        0,
        0LL,
        -1LL);
    }
    else
    {
      v3 = *(struct tagWND **)(v2 + 816);
      if ( v3 )
      {
        if ( *(char *)(*((_QWORD *)v3 + 5) + 20LL) >= 0 )
        {
          PostMessage(v3, 0x287u, 32LL, 0LL);
        }
      }
    }
  }
}
