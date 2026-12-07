/*
 * XREFs of ?TestSequence@WindowArrangementSequence@@YAXQEBUtagHOTKEY@@IIIH@Z
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?TestHotKey@WindowArrangementSequence@@YAXQEBUtagHOTKEY@@@Z
 *     ?WindowArrangementSequenceFinished@WindowArrangementSequence@@YAXW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 */

void __fastcall WindowArrangementSequence::TestSequence(
        WindowArrangementSequence *this,
        const struct tagHOTKEY *const a2,
        __int64 a3,
        unsigned __int16 a4,
        unsigned int a5)
{
  int v6; // ebx
  unsigned __int16 v7; // bp
  __int64 v9; // rax
  int v10; // ecx
  __int64 UserSessionState; // rax
  __int64 v12; // r8
  const struct tagHOTKEY *v13; // rdx

  v6 = a3;
  v7 = (unsigned __int16)a2;
  if ( this )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)this, (_WORD)a2, a3);
    v13 = (const struct tagHOTKEY *)(a4 | (v7 << 16));
    if ( (int)v13 != *(_QWORD *)(UserSessionState + 15008) )
    {
      WindowArrangementSequence::TestHotKey(this, v13, v12);
    }
  }
  else if ( a5 )
  {
    v9 = W32GetUserSessionState(0, (_WORD)a2, a3);
    if ( !v6 )
    {
      if ( !*(_DWORD *)(v9 + 64552) )
      {
        return;
      }
      goto LABEL_12;
    }
    if ( *(_DWORD *)(v9 + 64552) && (v6 & 0xE) == 0 )
    {
LABEL_12:
      v10 = 1;
      goto LABEL_9;
    }
  }
  else if ( (_DWORD)a3 == 8 && *(_DWORD *)(W32GetUserSessionState(0, (_WORD)a2, a3) + 64552) )
  {
    v10 = 2;
LABEL_9:
    WindowArrangementSequence::WindowArrangementSequenceFinished(v10);
  }
}
