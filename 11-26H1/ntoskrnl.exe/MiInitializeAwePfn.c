/*
 * XREFs of MiInitializeAwePfn
 * Callers:
 *     MiFillUserPhysicalMdl
 *     MiInitializeMdlPfn
 * Callees:
 *     MiSetPfnContainingFrame
 *     MiSetPfnIdentity
 */

signed __int64 __fastcall MiInitializeAwePfn(__int64 a1)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 32) & 0xFFF8FFFF | 0x60000;
  MiSetPfnIdentity(a1, 1u);
  return MiSetPfnContainingFrame(a1, 0x3FFFFFFFFELL);
}
