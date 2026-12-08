/*
 * XREFs of ?TestHotKey@WindowArrangementSequence@@YAXQEBUtagHOTKEY@@@Z
 * Callers:
 *     ?TestSequence@WindowArrangementSequence@@YAXQEBUtagHOTKEY@@IIIH@Z
 * Callees:
 *     ?WindowArrangementSequenceFinished@WindowArrangementSequence@@YAXW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 */

void __fastcall WindowArrangementSequence::TestHotKey(WindowArrangementSequence *this, const struct tagHOTKEY *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx

  v3 = *(_QWORD *)(W32GetUserSessionState(this, a2) + 19840);
  v5 = 0;
  if ( *(_QWORD *)this == v3 )
  {
    v8 = *((_DWORD *)this + 10);
    if ( v8 >= 16 && v8 <= 24 )
    {
      v5 = 1;
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v4, v3) + 64552) != v5 )
  {
    *(_DWORD *)(W32GetUserSessionState(v7, v6) + 64552) = v5;
    if ( !*(_DWORD *)(W32GetUserSessionState(v10, v9) + 64552) )
    {
      WindowArrangementSequence::WindowArrangementSequenceFinished(1);
    }
  }
}
