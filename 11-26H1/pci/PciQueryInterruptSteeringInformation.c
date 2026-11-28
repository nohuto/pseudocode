/*
 * XREFs of PciQueryInterruptSteeringInformation @ 0x1400AD008
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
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
    BYTE2(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Flink) = 1;
  return result;
}
