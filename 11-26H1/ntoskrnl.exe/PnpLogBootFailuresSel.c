/*
 * XREFs of PnpLogBootFailuresSel
 * Callers:
 *     PnpBootDeviceWait
 * Callees:
 *     EnterWheaIpmiContextLock
 *     IpmiLibAddSelErrorRecord
 *     LeaveWheaIpmiContextLock
 *     WheaSelLogCheckPoint
 */

void PnpLogBootFailuresSel()
{
  int v0; // ebx
  __int64 v1; // rdi
  unsigned int v2; // esi
  __int64 v3; // rbp
  unsigned int v4; // r14d
  __int64 v5; // rcx

  if ( PnpBootDriverTracking )
  {
    v0 = *(_DWORD *)PnpBootDriverTracking;
    if ( *(_DWORD *)PnpBootDriverTracking )
    {
      v1 = 0LL;
      do
      {
        v2 = *((_DWORD *)PnpBootDriverTracking + 6 * v1 + 4);
        v3 = *((_QWORD *)PnpBootDriverTracking + 3 * v1 + 1);
        v4 = *((_DWORD *)PnpBootDriverTracking + 6 * v1 + 6);
        if ( (int)EnterWheaIpmiContextLock() >= 0 )
        {
          IpmiLibAddSelErrorRecord(v5, 14LL, v4, v3, v2);
          LeaveWheaIpmiContextLock();
        }
        ++v1;
        --v0;
      }
      while ( v0 );
    }
    if ( PnpBootDriverTracking )
    {
      WheaSelLogCheckPoint(0xFAu, *((unsigned int *)PnpBootDriverTracking + 99));
      WheaSelLogCheckPoint(0xFBu, *((unsigned int *)PnpBootDriverTracking + 98));
      WheaSelLogCheckPoint(0xFCu, *((unsigned int *)PnpBootDriverTracking + 100));
    }
  }
}
