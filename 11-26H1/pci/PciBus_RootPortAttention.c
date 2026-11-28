/*
 * XREFs of PciBus_RootPortAttention @ 0x1400374F0
 * Callers:
 *     <none>
 * Callees:
 *     ExpressRootPortAckPmeEvent @ 0x140007D10 (ExpressRootPortAckPmeEvent.c)
 *     ExpressRootPortPmeEventWorker @ 0x140009674 (ExpressRootPortPmeEventWorker.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x140009738 (ExpressRootPortBuildPmeRequestors.c)
 *     ExpressRootPortEnableInterrupts @ 0x14000FC60 (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1400251B0 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

void __fastcall PciBus_RootPortAttention(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rbx
  unsigned int v5[4]; // [rsp+20h] [rbp-428h] BYREF
  _QWORD v6[128]; // [rsp+30h] [rbp-418h] BYREF

  v3 = *(_QWORD *)(a1 + 176);
  if ( v3 )
  {
    v4 = *(_QWORD *)(v3 + 1008);
    if ( v4 )
    {
      if ( *(_DWORD *)(v4 + 2980) == 1 )
      {
        ExpressRootPortPmeEventWorker(v4, a2, a3);
      }
      else
      {
        v5[0] = 0;
        ExpressRootPortBuildPmeRequestors(v4, v6, a3, v5);
        ExpressRootPortAckPmeRequestorsAtDeviceSource(v4, (__int64)v6, v5[0]);
        _InterlockedAnd((volatile signed __int32 *)(v4 + 2600), 0xFFFFFFFE);
        ExpressRootPortAckPmeEvent(v4);
        ExpressRootPortEnableInterrupts(v4);
      }
    }
  }
}
