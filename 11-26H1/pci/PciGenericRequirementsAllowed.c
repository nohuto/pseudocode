/*
 * XREFs of PciGenericRequirementsAllowed @ 0x1400A6138
 * Callers:
 *     PciPopulateBarRequirements @ 0x1400A5F3C (PciPopulateBarRequirements.c)
 * Callees:
 *     PciKsrGetValidData @ 0x140019488 (PciKsrGetValidData.c)
 *     PciDeviceAllowChangeBootConfigAtRuntime @ 0x1400209B8 (PciDeviceAllowChangeBootConfigAtRuntime.c)
 */

bool __fastcall PciGenericRequirementsAllowed(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v6; // r9
  __int16 v7; // dx
  __int64 v8; // r8
  bool result; // al

  v4 = a2;
  result = LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) != 1
        && (v6 = *(_QWORD *)(a1 + 1712), (v6 & 0x10) == 0)
        && (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 1120LL) & 1) == 0
        && (*(_BYTE *)(a1 + 1744) & 4) == 0
        && ((v6 & 0x100000000000LL) == 0 || !PciKsrGetValidData(a1, 0LL, 0LL))
        && ((*(_QWORD *)(a1 + 1712) & 4) == 0
         || ((v7 = *(_WORD *)(a1 + 1352), (v7 & 1) == 0) || *(_BYTE *)(32 * v4 + a1 + 761) != 1)
         && ((v7 & 2) == 0 || ((*(_BYTE *)(32 * v4 + a1 + 761) - 3) & 0xFB) != 0))
        && (PciDeviceAllowChangeBootConfigAtRuntime(a1) || (v8 & 0x800000000000LL) == 0 || !*(_BYTE *)(a3 + 20 * v4));
  return result;
}
