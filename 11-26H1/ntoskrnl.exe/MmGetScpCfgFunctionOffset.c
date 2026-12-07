/*
 * XREFs of MmGetScpCfgFunctionOffset
 * Callers:
 *     ?PspLocateNtdllAddressesForScpCfg@@YAJKEKPEAU_RTL_SCP_CFG_NTDLL_EXPORTS@@PEAU_RTL_SCP_CFG_NTDLL_EXPORTS_ARM64EC@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall MmGetScpCfgFunctionOffset(int a1, int a2)
{
  return a1 + LODWORD(stru_140E2D510.LastXStateSaveDebugInfo) + ((a2 + 4095) & 0xFFFFF000);
}
