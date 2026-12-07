/*
 * XREFs of UserDeleteAtom
 * Callers:
 *     <none>
 * Callees:
 *     SetLastNtError
 */

__int64 __fastcall UserDeleteAtom(__int64 a1, __int64 a2, __int64 a3)
{
  RTL_ATOM v3; // bx
  struct _RTL_ATOM_TABLE *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // ecx
  __int64 result; // rax

  v3 = a1;
  v4 = *(struct _RTL_ATOM_TABLE **)(W32GetUserSessionState(a1, a2, a3) + 42560);
  if ( v3 >= *(_WORD *)(W32GetUserSessionState(v6, v5, v7) + 42504)
    && v3 <= *(_WORD *)(W32GetUserSessionState(v9, v8, v10) + 42506) )
  {
    return 0LL;
  }
  v11 = RtlDeleteAtomFromAtomTable(v4, v3);
  result = 0LL;
  if ( v11 < 0 )
  {
    SetLastNtError(v11);
    return v3;
  }
  return result;
}
