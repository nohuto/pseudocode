/*
 * XREFs of PciIsTestSigningEnabled
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

bool PciIsTestSigningEnabled()
{
  char v0; // bl
  __int64 SystemInformation; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  SystemInformation = 8LL;
  if ( ZwQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, 0LL) >= 0 )
  {
    return (SystemInformation & 0x200000000LL) != 0;
  }
  return v0;
}
