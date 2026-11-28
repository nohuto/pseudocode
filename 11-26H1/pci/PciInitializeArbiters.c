/*
 * XREFs of PciInitializeArbiters @ 0x1400944D4
 * Callers:
 *     PciBus_Start @ 0x140074D10 (PciBus_Start.c)
 * Callees:
 *     PciApplyArbiterInitializationHack @ 0x14002086C (PciApplyArbiterInitializationHack.c)
 *     PciInitializeBusNumberArbiter @ 0x14007032C (PciInitializeBusNumberArbiter.c)
 *     PciInitializeMemoryArbiter @ 0x1400950B0 (PciInitializeMemoryArbiter.c)
 *     PciDestroyArbiters @ 0x140095E98 (PciDestroyArbiters.c)
 *     PciInitializeIoArbiter @ 0x1400AAB38 (PciInitializeIoArbiter.c)
 */

__int64 __fastcall PciInitializeArbiters(__int64 a1)
{
  __int64 v3; // rsi
  __int64 v4; // r14
  _QWORD *v5; // r15
  int v6; // edi

  if ( (*(_BYTE *)(a1 + 1112) & 4) != 0 )
    return 3221225485LL;
  v3 = a1 + 1064;
  v4 = a1 + 1072;
  *(_QWORD *)(a1 + 1064) = 0LL;
  v5 = (_QWORD *)(a1 + 1080);
  *(_QWORD *)(a1 + 1072) = 0LL;
  *(_QWORD *)(a1 + 1080) = 0LL;
  v6 = PciApplyArbiterInitializationHack();
  if ( v6 < 0
    || (v6 = PciInitializeMemoryArbiter(a1, v3), v6 < 0)
    || (v6 = PciInitializeIoArbiter(a1, v4), v6 < 0)
    || (v6 = PciInitializeBusNumberArbiter(a1, v5), v6 < 0) )
  {
    PciDestroyArbiters(a1);
    return (unsigned int)v6;
  }
  else
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 4uLL);
    return 0LL;
  }
}
