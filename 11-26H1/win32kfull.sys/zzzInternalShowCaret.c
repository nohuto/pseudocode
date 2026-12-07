/*
 * XREFs of zzzInternalShowCaret
 * Callers:
 *     xxxEndPaint
 *     xxxScrollWindowEx
 *     zzzShowCaret
 * Callees:
 *     ?CreateCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UT_InvertCaret@@YAXXZ
 *     xxxWindowEvent
 */

void zzzInternalShowCaret()
{
  __int64 v0; // rbx
  __int64 v1; // r8
  __int64 v2; // r9
  int v3; // eax
  int v4; // eax
  unsigned int v5; // ecx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 UserSessionState; // rax
  unsigned int v11; // ecx

  v0 = *((_QWORD *)PtiCurrent() + 58);
  v3 = *(_DWORD *)(v0 + 476);
  if ( v3 )
  {
    v4 = v3 - 1;
    *(_DWORD *)(v0 + 476) = v4;
    if ( !v4 )
    {
      v5 = *(_DWORD *)(v0 + 472);
      *(_DWORD *)(v0 + 472) = v5 ^ ((unsigned __int8)v5 ^ (unsigned __int8)(v5 >> 1)) & 1;
      if ( (v5 & 2) != 0 )
      {
        UT_InvertCaret();
      }
      CreateCaretTimer(*(struct tagWND **)(v0 + 464), (struct tagQ *)v0, v1, v2);
      UserSessionState = W32GetUserSessionState(v7, v6, v8, v9);
      xxxWindowEvent(
        0x8002u,
        *(__int64 **)(v0 + 464),
        0xFFFFFFF8,
        0,
        *(_DWORD *)(UserSessionState + 71872) != 0 ? 2 : 0);
    }
  }
  else
  {
    v11 = *(_DWORD *)(v0 + 472);
    if ( (v11 & 1) == 0 )
    {
      *(_DWORD *)(v0 + 472) = v11 ^ ((unsigned __int8)v11 ^ (unsigned __int8)(v11 >> 1)) & 1;
      if ( (v11 & 2) != 0 )
      {
        UT_InvertCaret();
      }
    }
  }
}
