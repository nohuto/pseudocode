/*
 * XREFs of UserFindAtom
 * Callers:
 *     <none>
 * Callees:
 *     SetLastNtError
 */

__int64 __fastcall UserFindAtom(PWSTR AtomName, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  NTSTATUS v5; // eax
  USHORT Atom; // [rsp+38h] [rbp+10h] BYREF

  Atom = 0;
  UserSessionState = W32GetUserSessionState(AtomName, a2, a3);
  v5 = RtlLookupAtomInAtomTable(*(PRTL_ATOM_TABLE *)(UserSessionState + 42560), AtomName, &Atom);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    SetLastNtError(v5);
  }
  return Atom;
}
