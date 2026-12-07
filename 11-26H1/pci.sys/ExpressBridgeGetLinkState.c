/*
 * XREFs of ExpressBridgeGetLinkState
 * Callers:
 *     <none>
 * Callees:
 *     PciEtwLogLinkStatus
 *     PciReadSlotConfig
 */

bool __fastcall ExpressBridgeGetLinkState(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(**(_QWORD **)(a1 + 16) + 1008LL);
  if ( *(_DWORD *)v1 != 4 && *(_DWORD *)v1 != 6 )
  {
    return 0;
  }
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(v1 + 8) + 136LL),
    *(_DWORD *)(*(_QWORD *)(v1 + 8) + 8LL),
    (unsigned __int8 *)(v1 + 2512),
    *(unsigned __int8 *)(*(_QWORD *)(v1 + 8) + 929LL) + 18,
    2u);
  PciEtwLogLinkStatus(**(_QWORD **)(v1 + 8), v1 + 2512);
  return (*(_WORD *)(v1 + 2512) & 0x2000) != 0;
}
