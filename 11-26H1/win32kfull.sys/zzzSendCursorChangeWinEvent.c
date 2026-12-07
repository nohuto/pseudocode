/*
 * XREFs of ?zzzSendCursorChangeWinEvent@@YAXPEAUtagCURSOR@@0@Z
 * Callers:
 *     zzzUpdateCursorImage
 * Callees:
 *     xxxWindowEvent
 */

void __fastcall zzzSendCursorChangeWinEvent(struct tagCURSOR *a1, struct tagCURSOR *a2, __int64 a3, __int64 a4)
{
  char v6; // si
  __int64 UserSessionState; // rax
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // ebx
  __int64 v13; // rax
  int v14; // edx

  v6 = a2 != 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  LOBYTE(v10) = a1 != 0LL;
  v11 = *(_QWORD *)(UserSessionState + 20312);
  if ( v11 )
  {
    v8 = *(unsigned int *)(v11 + 48);
    LODWORD(v8) = v8 | 0x800;
    if ( !a2 )
    {
      v8 = *(_DWORD *)(v11 + 48) & 0xFFFFF7FF;
    }
    v10 = *(_DWORD *)(v11 + 48) >> 11;
    LOBYTE(v10) = (*(_DWORD *)(v11 + 48) & 0x800) != 0;
    *(_DWORD *)(v11 + 48) = v8 & 0xFFFFEFFF;
    if ( (v8 & 0x1000) != 0 )
    {
      goto LABEL_8;
    }
  }
  if ( v6 != (_BYTE)v10 )
  {
LABEL_8:
    v12 = 32771 - (a2 != 0LL);
  }
  else
  {
    if ( a2 == a1 )
    {
      return;
    }
    v12 = 32780;
  }
  v13 = W32GetUserSessionState(v8, v10, v11, v9);
  v14 = 3;
  if ( !*(_DWORD *)(v13 + 71872) )
  {
    v14 = 1;
  }
  xxxWindowEvent(v12, 0LL, 0xFFFFFFF7, 0, v14);
}
