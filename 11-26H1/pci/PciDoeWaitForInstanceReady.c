/*
 * XREFs of PciDoeWaitForInstanceReady @ 0x14007AF48
 * Callers:
 *     PciDoeDiscovery @ 0x14007A194 (PciDoeDiscovery.c)
 *     PciDoeProcessDoeQueueWorker @ 0x14007A720 (PciDoeProcessDoeQueueWorker.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciDoeWaitForInstanceReady(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rsi
  int v7; // [rsp+40h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+50h] [rbp+18h] BYREF

  Interval.QuadPart = -10000LL;
  v2 = 0;
  v7 = 0;
  v5 = MEMORY[0xFFFFF78000000008];
  while ( 1 )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 16), (unsigned __int8 *)&v7, *(unsigned __int16 *)(a1 + 24) + 12, 4u);
    if ( (v7 & 4) != 0 )
      break;
    if ( a2 )
    {
      if ( v7 < 0 )
        return v2;
    }
    else if ( (v7 & 1) == 0 )
    {
      return v2;
    }
    if ( (unsigned __int64)(MEMORY[0xFFFFF78000000008] - v5) >= 0x989680 )
      return (unsigned int)-1073741296;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  return (unsigned int)-1073741434;
}
