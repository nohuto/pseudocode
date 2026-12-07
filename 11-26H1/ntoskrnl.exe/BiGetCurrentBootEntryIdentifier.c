/*
 * XREFs of BiGetCurrentBootEntryIdentifier
 * Callers:
 *     BcdOpenObject
 *     BiResolveLocate
 * Callees:
 *     __security_check_cookie
 *     ZwQuerySystemInformation
 */

NTSTATUS __fastcall BiGetCurrentBootEntryIdentifier(_OWORD *a1)
{
  NTSTATUS result; // eax
  _OWORD SystemInformation[2]; // [rsp+20h] [rbp-38h] BYREF

  memset(SystemInformation, 0, sizeof(SystemInformation));
  result = ZwQuerySystemInformation(SystemBootEnvironmentInformation, SystemInformation, 0x20u, 0LL);
  if ( result >= 0 )
  {
    *a1 = SystemInformation[0];
  }
  return result;
}
