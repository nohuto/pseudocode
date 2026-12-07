/*
 * XREFs of UserAddAtom
 * Callers:
 *     <none>
 * Callees:
 *     UserAddAtomToAtomTable
 */

__int64 __fastcall UserAddAtom(WCHAR *a1, __int64 a2)
{
  int v2; // ebx
  __int64 UserSessionState; // rax

  v2 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  return UserAddAtomToAtomTable(*(struct _RTL_ATOM_TABLE **)(UserSessionState + 42560), a1, v2);
}
