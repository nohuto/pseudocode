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

void __fastcall PnpLogBootFailuresSel(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v4; // rdi
  unsigned int v5; // esi
  __int64 v6; // rbp
  unsigned int v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r8

  if ( PnpBootDriverTracking )
  {
    v3 = *(_DWORD *)PnpBootDriverTracking;
    if ( *(_DWORD *)PnpBootDriverTracking )
    {
      v4 = 0LL;
      do
      {
        v5 = *((_DWORD *)PnpBootDriverTracking + 6 * v4 + 4);
        v6 = *((_QWORD *)PnpBootDriverTracking + 3 * v4 + 1);
        v7 = *((_DWORD *)PnpBootDriverTracking + 6 * v4 + 6);
        if ( (int)EnterWheaIpmiContextLock(3 * v4, a2, a3) >= 0 )
        {
          IpmiLibAddSelErrorRecord(v8, 14LL, v7, v6, v5);
          LeaveWheaIpmiContextLock();
        }
        ++v4;
        --v3;
      }
      while ( v3 );
    }
    if ( PnpBootDriverTracking )
    {
      WheaSelLogCheckPoint(250LL, *((unsigned int *)PnpBootDriverTracking + 99), a3);
      WheaSelLogCheckPoint(251LL, *((unsigned int *)PnpBootDriverTracking + 98), v9);
      WheaSelLogCheckPoint(252LL, *((unsigned int *)PnpBootDriverTracking + 100), v10);
    }
  }
}
