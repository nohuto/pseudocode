/*
 * XREFs of ExpressBridgeDisablePcInterrupt
 * Callers:
 *     ExpressDownstreamSwitchPortDisableInterrupts
 *     ExpressRootPortDisableInterrupts
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciReadSlotConfig
 *     PciWriteSlotConfig
 */

__int64 __fastcall ExpressBridgeDisablePcInterrupt(__int64 a1)
{
  unsigned int *v2; // rdx
  int v3; // r9d
  _WORD v5[40]; // [rsp+30h] [rbp-68h] BYREF

  memset(v5, 0, 0x44uLL);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v5[3],
    *(unsigned __int16 *)(a1 + 84) + 6,
    2u);
  v2 = *(unsigned int **)(a1 + 8);
  v3 = *(unsigned __int16 *)(a1 + 84);
  v5[3] &= ~8u;
  return PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v2 + 136LL), v2[2], (unsigned __int8 *)&v5[3], v3 + 6, 2u);
}
