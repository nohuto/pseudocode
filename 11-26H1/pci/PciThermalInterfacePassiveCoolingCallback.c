/*
 * XREFs of PciThermalInterfacePassiveCoolingCallback @ 0x14008A170
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14001BBC0 (WPP_RECORDER_SF_d_ea_14001BBC0.c)
 *     WPP_RECORDER_SF_dd @ 0x140029A0C (WPP_RECORDER_SF_dd_ea_140029A0C.c)
 *     PciSetMinRequestedLinkSpeed @ 0x140038A10 (PciSetMinRequestedLinkSpeed.c)
 */

void __fastcall PciThermalInterfacePassiveCoolingCallback(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  int v4; // ebx
  unsigned __int8 v5; // cl
  int v6; // eax
  int v7; // edx
  KIRQL v8; // r14

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 176) + 1008LL);
  if ( *(_BYTE *)(v3 + 2548) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(a1 + 1248),
        2u,
        6u,
        0xAu,
        (__int64)&WPP_0c0a864bdc3b3e937543e8bb4fd65bb5_Traceguids,
        a2,
        -1073741637);
    }
  }
  else
  {
    v4 = *(_DWORD *)(v3 + 2556);
    v5 = 100;
    while ( v4 > 0 )
    {
      if ( !v5 )
      {
        v4 = 0;
        break;
      }
      if ( a2 >= v5 )
      {
        v6 = *(_DWORD *)(v3 + 2552);
        if ( _bittest(&v6, v4) )
          break;
      }
      v5 >>= 1;
      --v4;
    }
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 2520));
    *(_DWORD *)(v3 + 2560) = v4;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1248),
        v7,
        6,
        11,
        (__int64)&WPP_0c0a864bdc3b3e937543e8bb4fd65bb5_Traceguids,
        v4);
    }
    PciSetMinRequestedLinkSpeed(*(_QWORD *)(*(_QWORD *)(a1 + 176) + 1008LL), a1, 0LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 2520), v8);
  }
}
