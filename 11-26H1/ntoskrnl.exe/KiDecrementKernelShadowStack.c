/*
 * XREFs of KiDecrementKernelShadowStack
 * Callers:
 *     KiFixupControlProtectionKernelModeReturnMismatch
 * Callees:
 *     sub_14073EEB6
 */

void KiDecrementKernelShadowStack()
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  __asm { rdsspq  rdx }
  _R8 = 0LL;
  __asm { wrssq   qword ptr [rdx], r8 }
  sub_14073EEB6(*_RDX, (__int64)_RDX);
  sub_14073EEB6(v3, v2);
}
