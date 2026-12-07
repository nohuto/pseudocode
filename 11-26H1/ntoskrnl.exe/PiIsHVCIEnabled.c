/*
 * XREFs of PiIsHVCIEnabled
 * Callers:
 *     PiIsDriverBlocked
 * Callees:
 *     ZwQuerySystemInformation
 */

bool PiIsHVCIEnabled()
{
  char v0; // bl
  __int64 SystemInformation; // [rsp+30h] [rbp+8h] BYREF

  SystemInformation = 8LL;
  v0 = 0;
  if ( ZwQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, 0LL) >= 0 )
  {
    return (SystemInformation & 0x40000000000LL) != 0;
  }
  return v0;
}
