/*
 * XREFs of USBPORT_Wait @ 0x1800288DC
 * Callers:
 *     USBPORT_AbortAllTransfers @ 0x18000D2C4 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_InitializeDevice @ 0x18001FA10 (USBPORT_InitializeDevice.c)
 *     MPf_SuspendController @ 0x1800273E4 (MPf_SuspendController.c)
 *     USBPORTSVC_Wait @ 0x180029DC0 (USBPORTSVC_Wait.c)
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x180038A58 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_UserRawResetPort @ 0x180041C34 (USBPORT_UserRawResetPort.c)
 *     USBPORT_UserSendOnePacket @ 0x180042154 (USBPORT_UserSendOnePacket.c)
 * Callees:
 *     USBPORT_HighResWait @ 0x18000CAA8 (USBPORT_HighResWait.c)
 */

void __fastcall USBPORT_Wait(__int64 a1, unsigned int a2)
{
  LARGE_INTEGER v3; // rax
  __int64 v4; // r8
  LARGE_INTEGER v5; // rbx
  LARGE_INTEGER v6; // rax
  __int64 v7; // rax
  LARGE_INTEGER v8; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+10h] BYREF
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+20h] BYREF

  if ( a2 )
  {
    PerformanceFrequency.QuadPart = 0LL;
    if ( !USBPORT_HighResWait(a2) )
    {
      v3 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v4 = a2;
      v5.QuadPart = v3.QuadPart + PerformanceFrequency.QuadPart * a2 / 1000;
      v6.QuadPart = -10000 * v4;
LABEL_7:
      for ( Interval = v6; ; Interval.QuadPart = -10000LL )
      {
        KeDelayExecutionThread(0, 0, &Interval);
        v8 = KeQueryPerformanceCounter(&PerformanceFrequency);
        if ( v8.QuadPart > v5.QuadPart )
          break;
        PerformanceFrequency.QuadPart /= 1000LL;
        v7 = (v5.QuadPart - v8.QuadPart) / PerformanceFrequency.QuadPart;
        if ( v7 )
        {
          v6.QuadPart = -10000 * v7;
          goto LABEL_7;
        }
      }
    }
  }
}
