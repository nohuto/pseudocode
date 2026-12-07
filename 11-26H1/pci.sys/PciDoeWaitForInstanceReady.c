/*
 * XREFs of PciDoeWaitForInstanceReady
 * Callers:
 *     PciDoeDiscovery
 *     PciDoeProcessDoeQueueWorker
 * Callees:
 *     PciReadDeviceConfig
 */

__int64 __fastcall PciDoeWaitForInstanceReady(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+50h] [rbp+18h] BYREF

  Interval.QuadPart = -10000LL;
  v2 = 0;
  v6 = 0;
  while ( 1 )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 16), (unsigned __int8 *)&v6, *(unsigned __int16 *)(a1 + 24) + 12, 4u);
    if ( (v6 & 4) != 0 )
    {
      break;
    }
    if ( a2 )
    {
      if ( v6 < 0 )
      {
        return v2;
      }
    }
    else if ( (v6 & 1) == 0 )
    {
      return v2;
    }
    KeDelayExecutionThread(0, 0, &Interval);
  }
  return (unsigned int)-1073741434;
}
