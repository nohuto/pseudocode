/*
 * XREFs of UserAddAtomEx
 * Callers:
 *     ?InitAtoms@GroupedProcessForegroundBoost@@YA_NXZ
 *     Win32UserInitialize
 * Callees:
 *     ?LkdForAtomAdditionFailure@@YAXPEAXJ@Z
 *     SetLastNtError
 */

__int64 __fastcall UserAddAtomEx(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // ebp
  __int64 UserSessionState; // rax
  struct _RTL_ATOM_TABLE *v7; // rsi
  unsigned __int32 v8; // ebx
  __int64 v9; // r8
  __int64 result; // rax
  RTL_ATOM v11; // [rsp+58h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v11 = 0;
  v7 = *(struct _RTL_ATOM_TABLE **)(UserSessionState + 42560);
  v8 = RtlAddAtomToAtomTableEx((__int64)v7, a1, (__int64)&v11, v3);
  if ( (int)(v8 + 0x80000000) >= 0 && v8 != -1073741773 )
  {
    LkdForAtomAdditionFailure(v7, v8, v9);
    SetLastNtError(v8);
  }
  result = v11;
  if ( v11 )
  {
    if ( v4 )
    {
      RtlPinAtomInAtomTable(v7, v11);
      return v11;
    }
  }
  return result;
}
