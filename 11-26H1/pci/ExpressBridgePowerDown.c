/*
 * XREFs of ExpressBridgePowerDown @ 0x14000D558
 * Callers:
 *     PciBridgePowerDown @ 0x14000D3B4 (PciBridgePowerDown.c)
 * Callees:
 *     ExpressRootPortAckPmeEvent @ 0x140007D10 (ExpressRootPortAckPmeEvent.c)
 *     ExpressBridgeSaveLinkControlRegisters @ 0x14000D494 (ExpressBridgeSaveLinkControlRegisters.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 */

__int64 __fastcall ExpressBridgePowerDown(__int64 a1)
{
  int v2; // eax
  __int64 v4; // rdx
  KSPIN_LOCK *v5; // rdi
  KIRQL v6; // si
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  if ( *(_DWORD *)a1 == 4 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    *(_BYTE *)(a1 + 2976) = 0;
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v4 + 136LL),
      *(unsigned int *)(v4 + 8),
      a1 + 2932,
      (unsigned int)*(unsigned __int8 *)(v4 + 929) + 28,
      2);
    ExpressBridgeSaveLinkControlRegisters(a1);
    ExpressRootPortAckPmeEvent(a1);
  }
  else if ( *(_DWORD *)a1 == 6 )
  {
    v5 = (KSPIN_LOCK *)(a1 + 2520);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2520));
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
      &v7,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
      2);
    if ( v7 != -1 )
      *(_WORD *)(a1 + 2504) = v7;
    KeReleaseSpinLock(v5, v6);
  }
  v2 = *(unsigned __int16 *)(a1 + 2260);
  if ( (_WORD)v2 )
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 2272,
      (unsigned int)(v2 + 8),
      4);
  return 0LL;
}
