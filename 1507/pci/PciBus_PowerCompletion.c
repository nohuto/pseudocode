/*
 * XREFs of PciBus_PowerCompletion @ 0x1C000E1D0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C0002650 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C0007B4C (WPP_RECORDER_SF_Dd_ea_1C0007B4C.c)
 *     PciBus_PowerStateM @ 0x1C000E2B4 (PciBus_PowerStateM.c)
 */

void __fastcall PciBus_PowerCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context)
{
  __int64 v5; // rax
  char v6; // di
  KIRQL v7; // al
  __int64 v8; // [rsp+20h] [rbp-28h]

  WPP_RECORDER_SF_Dd(*((_QWORD *)Context + 90), 4u, (POWER_STATE)PowerState.SystemState, 0x11u, v8);
  v5 = *((_QWORD *)Context + 12);
  if ( !v5 || *(_BYTE *)(v5 + 12) != 2 )
    PciBus_PowerStateM(Context, 4LL);
  v6 = 1;
  if ( PowerState.SystemState == PowerSystemWorking )
  {
    if ( (*((_DWORD *)Context + 152) & 0x40000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)Context + 152, 0xFFFBFFFF);
      PciBus_PowerDereference((volatile signed __int32 *)Context, 3);
    }
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 60);
    if ( (*((_DWORD *)Context + 152) & 0x20000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)Context + 152, 0xFFFDFFFF);
    else
      v6 = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 60, v7);
    if ( v6 )
      PciBus_PowerDereference((volatile signed __int32 *)Context, 6);
  }
}
