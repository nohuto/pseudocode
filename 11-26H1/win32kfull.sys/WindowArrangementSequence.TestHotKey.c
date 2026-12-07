/*
 * XREFs of ?TestHotKey@WindowArrangementSequence@@YAXQEBUtagHOTKEY@@@Z
 * Callers:
 *     ?TestSequence@WindowArrangementSequence@@YAXQEBUtagHOTKEY@@IIIH@Z
 * Callees:
 *     ?WindowArrangementSequenceFinished@WindowArrangementSequence@@YAXW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 */

void __fastcall WindowArrangementSequence::TestHotKey(
        WindowArrangementSequence *this,
        const struct tagHOTKEY *const a2,
        __int64 a3)
{
  __int64 v4; // rdx
  int v5; // ecx
  __int64 v6; // r8
  int v7; // ebx
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  int v11; // eax
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8

  v4 = *(_QWORD *)(W32GetUserSessionState((_DWORD)this, (_DWORD)a2, a3) + 19840);
  v7 = 0;
  if ( *(_QWORD *)this == v4 )
  {
    v11 = *((_DWORD *)this + 10);
    if ( v11 >= 16 && v11 <= 24 )
    {
      v7 = 1;
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v5, v4, v6) + 64552) != v7 )
  {
    *(_DWORD *)(W32GetUserSessionState(v9, v8, v10) + 64552) = v7;
    if ( !*(_DWORD *)(W32GetUserSessionState(v13, v12, v14) + 64552) )
    {
      WindowArrangementSequence::WindowArrangementSequenceFinished(1);
    }
  }
}
