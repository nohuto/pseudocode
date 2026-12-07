/*
 * XREFs of PowerIsDisplayBurstActive
 * Callers:
 *     PowerIsDisplayIdleExpired
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall PowerIsDisplayBurstActive(int *a1, __int64 a2, __int64 a3)
{
  _QWORD *UserSessionState; // rax
  int v5; // r9d
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  _BOOL8 result; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax

  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2, a3);
  v5 = 0;
  v6 = 0LL;
  v7 = UserSessionState[358];
  if ( v7 )
  {
    v11 = v7 + 2000;
    if ( v11 )
    {
      v6 = v11;
      v5 = 25;
    }
  }
  v8 = UserSessionState[357];
  if ( v8 )
  {
    v12 = v8 + 5000;
    if ( v12 > v6 )
    {
      v6 = v12;
      v5 = 5;
    }
  }
  v9 = UserSessionState[356];
  if ( v9 )
  {
    v13 = v9 + 25000;
    if ( v13 > v6 )
    {
      v6 = v13;
      v5 = 6;
    }
  }
  result = v6 >= (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  if ( a1 )
  {
    *a1 = v5;
  }
  return result;
}
