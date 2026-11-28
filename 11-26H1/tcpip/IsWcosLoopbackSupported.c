/*
 * XREFs of IsWcosLoopbackSupported @ 0x14015ABBC
 * Callers:
 *     DriverEntry @ 0x14028D1B8 (DriverEntry.c)
 * Callees:
 *     GetWcosLoopbackSupportedValue @ 0x14015A858 (GetWcosLoopbackSupportedValue.c)
 */

bool IsWcosLoopbackSupported()
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( (int)GetWcosLoopbackSupportedValue(L"\\Registry\\Machine\\Devices\\Networking\\Tcpip\\", &v1) < 0 )
    GetWcosLoopbackSupportedValue(L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters", &v1);
  return v1 == 1;
}
