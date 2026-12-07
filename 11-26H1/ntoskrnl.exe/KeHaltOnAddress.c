/*
 * XREFs of KeHaltOnAddress
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     KiHaltOnAddress
 */

__int64 __fastcall KeHaltOnAddress(unsigned __int64 a1, _QWORD *a2, __int64 a3)
{
  return KiHaltOnAddress(a1, a2, a3);
}
