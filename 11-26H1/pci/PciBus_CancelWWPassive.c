/*
 * XREFs of PciBus_CancelWWPassive @ 0x14000B970
 * Callers:
 *     PciBus_SendCancelWW @ 0x14001C3F0 (PciBus_SendCancelWW.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     PciBus_WakeStateM @ 0x14000BB00 (PciBus_WakeStateM.c)
 *     WPP_RECORDER_SF_q @ 0x14000BFC0 (WPP_RECORDER_SF_q.c)
 */

void __fastcall PciBus_CancelWWPassive(__int64 a1)
{
  _IRP *v1; // rdi
  KIRQL v3; // al
  int v4; // edx

  v1 = 0LL;
  PciBus_WakeStateM(a1, 4LL);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 904));
  if ( *(_QWORD *)(a1 + 448) )
  {
    v1 = *(_IRP **)(a1 + 448);
    *(_QWORD *)(a1 + 448) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 904), v3);
  if ( v1 )
  {
    IoCancelIrp(v1);
  }
  else if ( *(int *)(a1 + 980) < 0 )
  {
    PciBus_WakeStateM(a1, 2LL);
  }
  if ( *(_QWORD *)(a1 + 136) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(v4) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(*(_QWORD *)(a1 + 136) + 1256LL),
        v4,
        5,
        24,
        (__int64)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
        a1);
    }
    PciBus_PowerDereference(*(volatile signed __int32 **)(a1 + 136), 7);
  }
}
