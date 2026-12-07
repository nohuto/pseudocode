/*
 * XREFs of EditionCloseDesktopEntryPoint
 * Callers:
 *     <none>
 * Callees:
 *     _CloseDesktop
 */

__int64 __fastcall EditionCloseDesktopEntryPoint(__int64 Handle)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  EnterCrit(0LL, 0LL);
  LODWORD(Handle) = (int)CloseDesktop(Handle, 1) >= 0;
  UserSessionSwitchLeaveCrit(v3, v2);
  return (unsigned int)Handle;
}
