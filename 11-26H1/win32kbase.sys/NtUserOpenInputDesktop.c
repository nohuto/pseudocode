/*
 * XREFs of NtUserOpenInputDesktop
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

HDESK NtUserOpenInputDesktop(ULONG Flags, BOOL Inherit, ACCESS_MASK DesiredAccess)
{
  __int64 v6; // r9
  HDESK result; // rax

  v6 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
  result = 0LL;
  if ( *(_QWORD *)(v6 + 608) )
  {
    return (HDESK)(*(__int64 (__fastcall **)(_QWORD, BOOL, _QWORD))(v6 + 608))(Flags, Inherit, DesiredAccess);
  }
  return result;
}
