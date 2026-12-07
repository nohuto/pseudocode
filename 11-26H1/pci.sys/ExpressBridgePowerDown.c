/*
 * XREFs of ExpressBridgePowerDown
 * Callers:
 *     PciBridgePowerDown
 * Callees:
 *     ExpressBridgeSaveLinkControlRegisters
 *     ExpressRootPortAckPmeEvent
 *     PciReadSlotConfig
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
      *(_DWORD *)(v4 + 8),
      (unsigned __int8 *)(a1 + 2932),
      *(unsigned __int8 *)(v4 + 929) + 28,
      2u);
    ExpressBridgeSaveLinkControlRegisters(a1);
    ExpressRootPortAckPmeEvent(a1);
  }
  else if ( *(_DWORD *)a1 == 6 )
  {
    v5 = (KSPIN_LOCK *)(a1 + 2520);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2520));
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v7,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
      2u);
    if ( v7 != -1 )
    {
      *(_WORD *)(a1 + 2504) = v7;
    }
    KeReleaseSpinLock(v5, v6);
  }
  v2 = *(unsigned __int16 *)(a1 + 2260);
  if ( (_WORD)v2 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 2272),
      v2 + 8,
      4u);
  }
  return 0LL;
}
