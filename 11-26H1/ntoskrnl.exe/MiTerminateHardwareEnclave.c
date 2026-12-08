/*
 * XREFs of MiTerminateHardwareEnclave
 * Callers:
 *     MiDeleteEnclavePages
 *     MiTerminateEnclave
 * Callees:
 *     MiDecommitHardwareEnclavePages
 *     MiGetPteAddress
 */

PRTL_BITMAP __fastcall MiTerminateHardwareEnclave(__int64 a1, __int64 a2)
{
  unsigned int v4; // r10d
  __int64 v5; // r11
  ULONG_PTR PteAddress; // rax
  __int64 v7; // rdx
  ULONG_PTR v8; // r9
  PRTL_BITMAP result; // rax

  MiGetPteAddress(((*(unsigned int *)(a2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 33) << 32)) << 12) | 0xFFF);
  PteAddress = MiGetPteAddress((v5 | ((unsigned __int64)v4 << 32)) << 12);
  result = MiDecommitHardwareEnclavePages(a1, v7, PteAddress, v8, 1);
  *(_DWORD *)(a2 + 72) |= 8u;
  return result;
}
