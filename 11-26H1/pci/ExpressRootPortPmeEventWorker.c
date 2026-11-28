/*
 * XREFs of ExpressRootPortPmeEventWorker @ 0x140009674
 * Callers:
 *     PciBus_RootPortAttention @ 0x1400374F0 (PciBus_RootPortAttention.c)
 * Callees:
 *     ExpressRootPortBuildPmeRequestors @ 0x140009738 (ExpressRootPortBuildPmeRequestors.c)
 *     ExpressRootPortEnablePmeInterrupt @ 0x1400099A8 (ExpressRootPortEnablePmeInterrupt.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1400251B0 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

void __fastcall ExpressRootPortPmeEventWorker(__int64 a1, __int64 a2, __int64 a3)
{
  KIRQL v4; // si
  _DWORD v5[4]; // [rsp+20h] [rbp-428h] BYREF
  _BYTE v6[1024]; // [rsp+30h] [rbp-418h] BYREF

  v5[0] = 0;
  ExpressRootPortBuildPmeRequestors(a1, v6, a3, v5);
  ExpressRootPortAckPmeRequestorsAtDeviceSource(a1, v6, v5[0]);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 2600), 0xFFFFFFFE);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2592));
  if ( (*(_DWORD *)(a1 + 2584) & 1) != 0 )
    ExpressRootPortEnablePmeInterrupt(a1);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2592), v4);
}
