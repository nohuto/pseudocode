/*
 * XREFs of ?FinalizeKoreanImeCompStrOnMouseClick@@YAXPEAUtagWND@@@Z
 * Callers:
 *     EditionFinalizeKoreanImeCompStrOnMouseClick
 * Callees:
 *     _PostMessage
 *     GetAppImeCompatFlags
 *     PostInputMessage
 */

void __fastcall FinalizeKoreanImeCompStrOnMouseClick(struct tagWND *a1, int a2, __int64 a3)
{
  __int64 v3; // rbx
  struct tagWND *v4; // rcx
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 UserSessionState; // rax
  __int64 v9; // [rsp+90h] [rbp+8h] BYREF

  v3 = *((_QWORD *)a1 + 2);
  v9 = 0LL;
  if ( !*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 20056) + 128LL)
    && (GetAppImeCompatFlags((struct tagTHREADINFO *)v3) & 0x400000) == 0 )
  {
    if ( *(_WORD *)(v3 + 664) <= 0x400u )
    {
      SetSystemInputSource((__int64)&v9);
      UserSessionState = W32GetUserSessionState(v6, v5, v7);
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
        (ULONG *)&v9,
        0LL,
        0LL,
        0,
        0,
        0LL,
        -1LL);
    }
    else
    {
      v4 = *(struct tagWND **)(v3 + 816);
      if ( v4 )
      {
        if ( *(char *)(*((_QWORD *)v4 + 5) + 20LL) >= 0 )
        {
          PostMessage(v4, 0x287u, 32LL, 0LL);
        }
      }
    }
  }
}
