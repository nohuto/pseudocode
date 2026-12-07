/*
 * XREFs of GetPortTrackerMode
 * Callers:
 *     DriverEntry
 * Callees:
 *     GetPortTrackerModeFromRegistry
 */

__int64 GetPortTrackerMode()
{
  unsigned int v0; // ebx
  int v2; // [rsp+30h] [rbp+8h] BYREF

  if ( ((TcpipProductType - 192) & 0xFFFFFFFD) != 0 )
  {
    v0 = 0;
    v2 = 0;
    if ( (int)GetPortTrackerModeFromRegistry(L"\\Registry\\Machine\\Devices\\Networking\\Tcpip\\", &v2) >= 0
      || (int)GetPortTrackerModeFromRegistry(
                L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                &v2) >= 0 )
    {
      switch ( v2 )
      {
        case 1:
          return 2;
        case 2:
          return 3;
        case 3:
          return 4;
      }
    }
  }
  else
  {
    return 1;
  }
  return v0;
}
