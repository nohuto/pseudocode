/*
 * XREFs of UserDeleteAtomFromAtomTable
 * Callers:
 *     DeleteStringPropertyAtoms
 * Callees:
 *     SetLastNtError
 */

__int64 __fastcall UserDeleteAtomFromAtomTable(PRTL_ATOM_TABLE AtomTable, __int64 a2, __int64 a3)
{
  RTL_ATOM v3; // bx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // eax

  v3 = a2;
  if ( (unsigned __int16)a2 >= *(_WORD *)(W32GetUserSessionState(AtomTable, a2, a3) + 42504)
    && v3 <= *(_WORD *)(W32GetUserSessionState(v6, v5, v7) + 42506) )
  {
    return 0LL;
  }
  v8 = RtlDeleteAtomFromAtomTable(AtomTable, v3);
  if ( v8 >= 0 )
  {
    return 0LL;
  }
  SetLastNtError(v8);
  return v3;
}
