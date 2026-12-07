/*
 * XREFs of NtUserCloseDesktop
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

BOOL NtUserCloseDesktop(HDESK DesktopHandle)
{
  __int64 v2; // rdx
  BOOL result; // eax

  v2 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(DesktopHandle) + 48);
  result = 0;
  if ( *(_QWORD *)(v2 + 616) )
  {
    return (*(__int64 (__fastcall **)(HDESK))(v2 + 616))(DesktopHandle);
  }
  return result;
}
