/*
 * XREFs of PciBus_PowerCompletion @ 0x140012650
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_Dd @ 0x140012774 (WPP_RECORDER_SF_Dd.c)
 *     PciBus_PowerStateM @ 0x1400129A4 (PciBus_PowerStateM.c)
 */

void __fastcall PciBus_PowerCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context)
{
  __int64 v6; // rax
  char v7; // si
  KIRQL v8; // al

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_Dd(*((_QWORD *)Context + 157), 4, 5, 16);
  }
  v6 = *((_QWORD *)Context + 22);
  if ( !v6 || *(_BYTE *)(v6 + 12) != 2 )
    PciBus_PowerStateM(Context, 4LL);
  v7 = 1;
  if ( PowerState.SystemState == PowerSystemWorking )
  {
    if ( (*((_DWORD *)Context + 278) & 0x40000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)Context + 139, 0xFFFFFFFFFFFBFFFFuLL);
      PciBus_PowerDereference((volatile signed __int32 *)Context, 3);
    }
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 113);
    if ( (*((_DWORD *)Context + 278) & 0x20000) != 0 )
      _InterlockedAnd64((volatile signed __int64 *)Context + 139, 0xFFFFFFFFFFFDFFFFuLL);
    else
      v7 = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 113, v8);
    if ( v7 )
      PciBus_PowerDereference((volatile signed __int32 *)Context, 6);
  }
}
