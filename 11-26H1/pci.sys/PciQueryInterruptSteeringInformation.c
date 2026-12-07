/*
 * XREFs of PciQueryInterruptSteeringInformation
 * Callers:
 *     DriverEntry
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS PciQueryInterruptSteeringInformation()
{
  NTSTATUS result; // eax
  int v1; // [rsp+30h] [rbp-38h] BYREF
  __int128 v2; // [rsp+38h] [rbp-30h] BYREF
  __int64 v3; // [rsp+48h] [rbp-20h]

  v2 = 0LL;
  v3 = 0LL;
  BYTE4(v2) = 1;
  LODWORD(v2) = -1;
  v1 = 0;
  result = ZwQuerySystemInformationEx(SystemInterruptSteeringInformation, &v2, 0x18u, &v1, 4u, 0LL);
  if ( result >= 0 && (v1 & 1) != 0 )
  {
    PciInterruptSteeringEnabled = 1;
  }
  return result;
}
