/*
 * XREFs of PciBus_CancelWWPassive
 * Callers:
 *     PciBus_SendCancelWW
 * Callees:
 *     PciBus_PowerDereference
 *     PciBus_WakeStateM
 *     WPP_RECORDER_SF_q
 */

void __fastcall PciBus_CancelWWPassive(__int64 a1, __int64 a2, __int64 a3)
{
  _IRP *v3; // rdi
  KIRQL v5; // al
  __int64 v6; // r8

  v3 = 0LL;
  PciBus_WakeStateM(a1, 4LL, a3);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 904));
  if ( *(_QWORD *)(a1 + 448) )
  {
    v3 = *(_IRP **)(a1 + 448);
    *(_QWORD *)(a1 + 448) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 904), v5);
  if ( v3 )
  {
    IoCancelIrp(v3);
  }
  else if ( *(int *)(a1 + 980) < 0 )
  {
    PciBus_WakeStateM(a1, 2LL, v6);
  }
  if ( *(_QWORD *)(a1 + 136) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(*(_QWORD *)(a1 + 136) + 1256LL),
        4u,
        5u,
        0x18u,
        (LPGUID)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
        a1);
    }
    PciBus_PowerDereference(*(_QWORD *)(a1 + 136), 7);
  }
}
