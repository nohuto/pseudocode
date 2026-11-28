/*
 * XREFs of PciLinkConfigInterfaceGetLinkInformation @ 0x140038650
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 */

__int64 __fastcall PciLinkConfigInterfaceGetLinkInformation(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  KIRQL v5; // bl

  v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 176LL) + 1008LL);
  if ( *(_BYTE *)(v3 + 2548) )
    return 3221225659LL;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 2520));
  *(_DWORD *)a2 = *(_DWORD *)(v3 + 2552) & *(_DWORD *)(*(_QWORD *)(v3 + 2496) + 56LL);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(v3 + 8) + 136LL),
    *(_DWORD *)(*(_QWORD *)(v3 + 8) + 8LL),
    (unsigned __int8 *)(v3 + 2512),
    *(unsigned __int8 *)(*(_QWORD *)(v3 + 8) + 929LL) + 18,
    2u);
  *(_WORD *)(a2 + 4) = (*(_WORD *)(v3 + 2512) >> 4) & 0x3F;
  *(_DWORD *)(a2 + 8) = (*(_WORD *)(v3 + 2512) & 0xF) - 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 2520), v5);
  return 0LL;
}
