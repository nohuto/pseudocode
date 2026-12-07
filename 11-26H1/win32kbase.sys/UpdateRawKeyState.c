/*
 * XREFs of UpdateRawKeyState
 * Callers:
 *     ?ApplyKeyStateUpdate@@YAXE_N@Z
 *     xxxProcessKeyEvent
 * Callees:
 *     ApiSetEditionUpdateModifiersForHotkey
 */

__int64 (*__fastcall UpdateRawKeyState(__int64 a1, __int64 a2, __int64 a3))(void)
{
  char v3; // di
  unsigned int v4; // r14d
  int v5; // esi
  unsigned __int64 v6; // rbx
  unsigned int v7; // ebp
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 UserSessionState; // rax
  int v14; // ecx
  unsigned int v15; // edx

  v3 = a1;
  v4 = (unsigned __int8)a2;
  v5 = a1 & 3;
  v6 = (unsigned __int64)(unsigned __int8)a1 >> 2;
  v7 = 2 * v5;
  if ( (_BYTE)a2 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    v14 = *(unsigned __int8 *)(UserSessionState + v6 + 15408) & ~(1 << v7);
  }
  else
  {
    v8 = W32GetUserSessionState(a1, a2, a3);
    v10 = v7;
    LOBYTE(v11) = *(_BYTE *)(v8 + v6 + 15408);
    if ( ((unsigned __int8)v11 & (unsigned __int8)(1 << v7)) == 0 )
    {
      v12 = W32GetUserSessionState(v7, v11, v9);
      v10 = (unsigned int)(2 * v5 + 1);
      v11 = *(unsigned __int8 *)(v12 + v6 + 15408);
      LODWORD(v11) = v11 ^ (1 << (2 * v5 + 1));
      *(_BYTE *)(v12 + v6 + 15408) = v11;
    }
    UserSessionState = W32GetUserSessionState(v10, v11, v9);
    v14 = *(unsigned __int8 *)(UserSessionState + v6 + 15408) | (1 << v7);
  }
  *(_BYTE *)(UserSessionState + v6 + 15408) = v14;
  if ( (unsigned __int8)(v3 - 16) <= 2u )
  {
    v15 = 4 >> (v3 - 16);
  }
  else
  {
    v15 = 8;
    if ( (unsigned __int8)(v3 - 91) > 1u )
    {
      v15 = 0;
    }
  }
  return ApiSetEditionUpdateModifiersForHotkey(v4, v15);
}
