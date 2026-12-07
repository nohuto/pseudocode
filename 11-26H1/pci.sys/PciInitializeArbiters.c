/*
 * XREFs of PciInitializeArbiters
 * Callers:
 *     PciBus_Start
 * Callees:
 *     PciApplyArbiterInitializationHack
 *     PciDestroyArbiters
 *     PciInitializeBusNumberArbiter
 *     PciInitializeIoArbiter
 *     PciInitializeMemoryArbiter
 */

__int64 __fastcall PciInitializeArbiters(__int64 a1)
{
  _QWORD *v3; // rsi
  _QWORD *v4; // r14
  _QWORD *v5; // r15
  int v6; // edi

  if ( (*(_BYTE *)(a1 + 1112) & 4) != 0 )
  {
    return 3221225485LL;
  }
  v3 = (_QWORD *)(a1 + 1064);
  v4 = (_QWORD *)(a1 + 1072);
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
