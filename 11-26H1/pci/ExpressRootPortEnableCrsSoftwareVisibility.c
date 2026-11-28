/*
 * XREFs of ExpressRootPortEnableCrsSoftwareVisibility @ 0x140020F08
 * Callers:
 *     ExpressBridgeStart @ 0x14007D978 (ExpressBridgeStart.c)
 * Callees:
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 */

void __fastcall ExpressRootPortEnableCrsSoftwareVisibility(__int64 a1)
{
  __int64 v1; // rdx
  __int16 v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v1 + 136LL),
    *(_DWORD *)(v1 + 8),
    (unsigned __int8 *)&v3,
    *(unsigned __int8 *)(v1 + 929) + 30,
    2u);
  if ( (v3 & 1) != 0 )
    *(_WORD *)(a1 + 2932) |= 0x10u;
}
