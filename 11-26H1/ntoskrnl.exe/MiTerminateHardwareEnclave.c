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
  __int64 PteAddress; // rax
  unsigned int v5; // r10d
  __int64 v6; // r11
  __int64 v7; // rdx
  __int64 v8; // r8
  ULONG_PTR v9; // rax
  __int64 v10; // rdx
  ULONG_PTR v11; // r9
  PRTL_BITMAP result; // rax

  PteAddress = MiGetPteAddress(((*(unsigned int *)(a2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 33) << 32)) << 12) | 0xFFF);
  v9 = MiGetPteAddress((v6 | ((unsigned __int64)v5 << 32)) << 12, v7, v8, PteAddress);
  result = MiDecommitHardwareEnclavePages(a1, v10, v9, v11, 1);
  *(_DWORD *)(a2 + 72) |= 8u;
  return result;
}
