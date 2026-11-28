/*
 * XREFs of ?SetUrl@CShellUrl@@UEAAJPEBGK@Z @ 0x18046B360
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x18046B1C0 (-Reset@CShellUrl@@QEAAJXZ.c)
 */

__int64 __fastcall CShellUrl::SetUrl(CShellUrl *this, const unsigned __int16 *a2, int a3)
{
  CShellUrl::Reset(this);
  return CShellUrl::_SetUrl(this, a2, a3);
}
