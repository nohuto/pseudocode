/*
 * XREFs of ExpressBridgeStart @ 0x1C00365F4
 * Callers:
 *     PciBridgeStart @ 0x1C002BAE4 (PciBridgeStart.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0004F70 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C00051B0 (PciWriteSlotConfig.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C0005230 (ExpressRootPortEnableInterrupts.c)
 *     PciStartHotPlugController @ 0x1C000608C (PciStartHotPlugController.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0015D08 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 *     ExpressRootPortConnectInterrupt @ 0x1C0036744 (ExpressRootPortConnectInterrupt.c)
 *     ExpressBridgeConnectInterrupt @ 0x1C004B640 (ExpressBridgeConnectInterrupt.c)
 */

__int64 __fastcall ExpressBridgeStart(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  int v8; // [rsp+20h] [rbp-28h]
  __int16 v9; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  if ( *(_DWORD *)a1 == 4 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1356,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 28,
      2);
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1256,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
      2);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      &v9,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 8,
      2u);
    v9 ^= (v9 ^ (32 * *(_WORD *)(a1 + 1352))) & 0xE0;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (__int64)&v9,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 8,
      2);
    v3 = ExpressRootPortConnectInterrupt(a1, a2, a3);
    if ( v3 < 0 )
      return (unsigned int)v3;
    ExpressRootPortEnableInterrupts(a1);
    if ( !*(_BYTE *)(a1 + 1288) )
      return (unsigned int)v3;
    return (unsigned int)PciStartHotPlugController(*(_QWORD *)(a1 + 1296));
  }
  if ( *(_DWORD *)a1 == 6 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1256,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
      2);
    if ( *(_BYTE *)(a1 + 1288) )
    {
      v3 = ExpressBridgeConnectInterrupt(
             a1,
             a2,
             a3,
             (*(unsigned __int16 *)(a1 + 72) >> 9) & 0x1F,
             v8,
             a1 + 1368,
             a1 + 1348);
      if ( v3 >= 0 )
      {
        *(_BYTE *)(a1 + 1344) = 1;
        ExpressDownstreamSwitchPortEnableInterrupts(a1);
        return (unsigned int)PciStartHotPlugController(*(_QWORD *)(a1 + 1296));
      }
    }
  }
  return (unsigned int)v3;
}
