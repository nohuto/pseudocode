/*
 * XREFs of NtUserGetThreadDesktop
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

HDESK NtUserGetThreadDesktop(ULONG ThreadId)
{
  __int64 v2; // rdx
  HDESK result; // rax

  v2 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(ThreadId) + 48);
  result = 0LL;
  if ( *(_QWORD *)(v2 + 624) )
  {
    return (HDESK)(*(__int64 (__fastcall **)(_QWORD))(v2 + 624))(ThreadId);
  }
  return result;
}
