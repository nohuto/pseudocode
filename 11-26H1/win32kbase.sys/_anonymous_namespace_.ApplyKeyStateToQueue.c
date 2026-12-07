/*
 * XREFs of _anonymous_namespace_::ApplyKeyStateToQueue
 * Callers:
 *     UpdateKeyStateForMessage
 * Callees:
 *     <none>
 */

int __fastcall anonymous_namespace_::ApplyKeyStateToQueue(__int64 a1, unsigned __int8 a2, __int64 a3)
{
  unsigned __int64 v3; // r11
  unsigned __int64 v4; // rdx
  int v5; // ebx
  int v6; // r9d
  unsigned int v7; // eax
  int v8; // r9d
  unsigned __int64 v9; // rdx
  int v10; // eax
  __int64 UserSessionState; // rax

  v3 = a2;
  if ( (_BYTE)a3 )
  {
    v4 = (unsigned __int64)a2 >> 2;
    v5 = v3 & 3;
    v6 = *(unsigned __int8 *)(v4 + a1 + 400);
    if ( !_bittest(&v6, (unsigned __int8)(2 * v5)) )
    {
      v7 = 2 * v5 + 1;
      if ( _bittest(&v6, v7) )
      {
        v8 = v6 & ~(1 << v7);
      }
      else
      {
        v8 = v6 | (1 << v7);
      }
      *(_BYTE *)(v4 + a1 + 400) = v8;
    }
  }
  v9 = v3 >> 2;
  v10 = *(unsigned __int8 *)((v3 >> 2) + a1 + 400);
  if ( (_BYTE)a3 )
  {
    LODWORD(UserSessionState) = v10 | (1 << (2 * (v3 & 3)));
  }
  else
  {
    LODWORD(UserSessionState) = v10 & ~(1 << (2 * (v3 & 3)));
  }
  *(_BYTE *)(v9 + a1 + 400) = UserSessionState;
  if ( (unsigned __int8)v3 < 0x20u )
  {
    UserSessionState = W32GetUserSessionState(2 * (unsigned int)(v3 & 3), v9, a3);
    ++*(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 6984LL);
  }
  return UserSessionState;
}
