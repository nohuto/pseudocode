/*
 * XREFs of PciInitializeArbiters @ 0x1C002CEC4
 * Callers:
 *     PciBus_Start @ 0x1C002C010 (PciBus_Start.c)
 * Callees:
 *     PciApplyArbiterInitializationHack @ 0x1C00017B4 (PciApplyArbiterInitializationHack.c)
 *     PciInitializeMemoryArbiter @ 0x1C002CF80 (PciInitializeMemoryArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C002D148 (PciInitializeIoArbiter.c)
 *     PciInitializeBusNumberArbiter @ 0x1C002D2B8 (PciInitializeBusNumberArbiter.c)
 *     PciDestroyArbiters @ 0x1C00451B4 (PciDestroyArbiters.c)
 */

__int64 __fastcall PciInitializeArbiters(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // r14
  __int64 v4; // r15
  int v5; // edi

  if ( (*(_DWORD *)(a1 + 608) & 4) != 0 )
    return 3221225485LL;
  v2 = a1 + 584;
  *(_QWORD *)(a1 + 584) = 0LL;
  v3 = a1 + 592;
  *(_QWORD *)(a1 + 592) = 0LL;
  v4 = a1 + 600;
  *(_QWORD *)(a1 + 600) = 0LL;
  v5 = PciApplyArbiterInitializationHack();
  if ( v5 < 0
    || (v5 = PciInitializeMemoryArbiter(a1, v2), v5 < 0)
    || (v5 = PciInitializeIoArbiter(a1, v3), v5 < 0)
    || (v5 = PciInitializeBusNumberArbiter(a1, v4), v5 < 0) )
  {
    PciDestroyArbiters(a1);
    return (unsigned int)v5;
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 608), 4u);
    return 0LL;
  }
}
