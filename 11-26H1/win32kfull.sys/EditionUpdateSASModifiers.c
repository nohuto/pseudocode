/*
 * XREFs of EditionUpdateSASModifiers
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?VKTOMODIFIERS@@YAIE@Z
 *     IsRemoteConnection
 */

void __fastcall EditionUpdateSASModifiers(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  __int16 v5; // di
  char v6; // bp
  int v7; // ebx
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v12; // rbx
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8

  v4 = a4;
  v5 = a3;
  v6 = a2;
  if ( !(_DWORD)a1
    || IsRemoteConnection(a1, a2, a3, a4)
    && (v12 = PtiCurrent(), v12 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v14, v13, v15) + 19840)) )
  {
    if ( (v5 & 0x200) == 0 )
    {
      v7 = VKTOMODIFIERS(v6);
      UserSessionState = W32GetUserSessionState(v9, v8, v10);
      if ( v4 )
      {
        *(_DWORD *)(UserSessionState + 15020) &= ~v7;
      }
      else
      {
        *(_DWORD *)(UserSessionState + 15020) |= v7;
      }
    }
  }
}
