/*
 * XREFs of ?SetGlobalDesktopPattern@@YAHPEAUHBITMAP__@@@Z
 * Callers:
 *     SetDesktopPattern
 * Callees:
 *     <none>
 */

__int64 __fastcall SetGlobalDesktopPattern(HBITMAP a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 UserSessionState; // rax

  v5 = 0;
  if ( a1 != *(HBITMAP *)(W32GetUserSessionState(a1, a2, a3, a4) + 63928) )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 63928) )
    {
      UserSessionState = W32GetUserSessionState(v11, v10, v12, v13);
      GreDeleteObject(*(_QWORD *)(UserSessionState + 63928));
    }
    if ( a1 )
    {
      GreSetBitmapOwner((__int64)a1, 0LL);
    }
    v5 = 1;
    *(_QWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 63928) = a1;
  }
  return v5;
}
