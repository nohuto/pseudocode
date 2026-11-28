/*
 * XREFs of PciWriteCommandRegisterRaw @ 0x140025F38
 * Callers:
 *     PciPreScanSubtree @ 0x1400A3DA4 (PciPreScanSubtree.c)
 * Callees:
 *     PciWriteConfigRaw @ 0x140002A18 (PciWriteConfigRaw.c)
 */

__int64 __fastcall PciWriteCommandRegisterRaw(__int64 a1, unsigned int a2, unsigned int a3, __int16 a4)
{
  ULONG_PTR v5; // [rsp+20h] [rbp-18h]
  __int16 v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = a4;
  LODWORD(v5) = 4;
  return PciWriteConfigRaw(a1, a2, a3, (__int64)&v6, v5, 2u);
}
