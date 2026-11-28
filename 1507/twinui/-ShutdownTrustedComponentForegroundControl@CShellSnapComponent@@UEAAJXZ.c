/*
 * XREFs of ?ShutdownTrustedComponentForegroundControl@CShellSnapComponent@@UEAAJXZ @ 0x1800FB4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DestroyTrustedComponentForegroundControl@CShellSnapComponent@@AEAAXXZ @ 0x1800FB3A4 (-_DestroyTrustedComponentForegroundControl@CShellSnapComponent@@AEAAXXZ.c)
 */

__int64 __fastcall CShellSnapComponent::ShutdownTrustedComponentForegroundControl(CShellSnapComponent *this)
{
  CShellSnapComponent::_DestroyTrustedComponentForegroundControl((CShellSnapComponent *)((char *)this - 64));
  return 0LL;
}
