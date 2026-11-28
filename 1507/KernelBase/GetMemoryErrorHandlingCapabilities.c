/*
 * XREFs of GetMemoryErrorHandlingCapabilities @ 0x1800BB9B0
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     GetSystemFirmwareTable @ 0x180051410 (GetSystemFirmwareTable.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

BOOL __cdecl GetMemoryErrorHandlingCapabilities(PULONG Capabilities)
{
  *Capabilities = 0;
  _RAX = 1LL;
  __asm { cpuid }
  if ( (int)_RCX >= 0 )
  {
    LODWORD(_RAX) = 0;
  }
  else
  {
    _RAX = 0x40000000LL;
    __asm { cpuid }
  }
  if ( (unsigned int)_RAX < 0x40000006 )
  {
    LOBYTE(_RAX) = 0;
  }
  else
  {
    _RAX = 1073741830LL;
    __asm { cpuid }
  }
  if ( (_RAX & 0x40) != 0 )
  {
    *Capabilities = 1;
    return 1;
  }
  if ( GetSystemFirmwareTable(0x41435049u, 0x46534152u, 0LL, 0) )
  {
    *Capabilities |= 1u;
    return 1;
  }
  return GetLastError() == 1168;
}
