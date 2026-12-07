/*
 * XREFs of UserAssociateHwnd
 * Callers:
 *     EngCreateWnd
 *     EngDeleteWnd
 * Callees:
 *     InternalRemoveProp
 *     InternalSetProp
 */

__int64 __fastcall UserAssociateHwnd(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v4; // edx
  int v5; // ecx
  __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 UserSessionState; // rax
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rax

  v3 = 0;
  v6 = ValidateHwnd(a1);
  if ( v6 )
  {
    v8 = *(unsigned __int16 *)(W32GetUserSessionState(v5, v4, v7) + 42526);
    if ( a2 )
    {
      if ( (unsigned int)InternalSetProp(v6, v8, a2, 5LL) )
      {
        UserSessionState = W32GetUserSessionState(v11, v10, v12);
        ++*(_DWORD *)(UserSessionState + 44408);
        return 1;
      }
    }
    else if ( InternalRemoveProp(v6, v8, 1LL, v9) )
    {
      v17 = W32GetUserSessionState(v15, v14, v16);
      --*(_DWORD *)(v17 + 44408);
      return 1;
    }
  }
  return v3;
}
