/*
 * XREFs of _GetAsyncKeyState
 * Callers:
 *     NtUserGetAsyncKeyState
 * Callees:
 *     Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

__int16 __fastcall GetAsyncKeyState(unsigned int a1)
{
  unsigned __int8 v1; // di
  __int16 v2; // r14
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int8 v5; // dl
  __int16 result; // ax
  unsigned __int64 v7; // rbp
  __int64 UserSessionState; // rax
  __int64 v9; // rax

  v1 = a1;
  if ( a1 >= 0x100 )
  {
    UserSetLastError(87);
    return 0;
  }
  else
  {
    v2 = 0;
    if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
    {
      v7 = (unsigned __int64)v1 >> 3;
      UserSessionState = W32GetUserSessionState(v4, v3);
      v4 = v1 & 7;
      LOBYTE(v3) = *(_BYTE *)(UserSessionState + v7 + 15472);
      if ( ((unsigned __int8)v3 & (unsigned __int8)(1 << (v1 & 7))) != 0 )
      {
        v9 = W32GetUserSessionState(v4, v3);
        v2 = 1;
        v4 = *(unsigned __int8 *)(v9 + v7 + 15472);
        LODWORD(v4) = v4 & ~(1 << (v1 & 7));
        *(_BYTE *)(v9 + v7 + 15472) = v4;
      }
    }
    v5 = *(_BYTE *)(W32GetUserSessionState(v4, v3) + ((unsigned __int64)v1 >> 2) + 15344);
    result = v2 | 0x8000;
    if ( (v5 & (unsigned __int8)(1 << (2 * (v1 & 3)))) == 0 )
    {
      return v2;
    }
  }
  return result;
}
