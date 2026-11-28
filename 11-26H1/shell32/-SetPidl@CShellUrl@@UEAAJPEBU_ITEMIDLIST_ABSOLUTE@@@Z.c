/*
 * XREFs of ?SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046B2C0
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x18046AA70 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x18046B1C0 (-Reset@CShellUrl@@QEAAJXZ.c)
 */

__int64 __fastcall CShellUrl::SetPidl(CShellUrl *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  CShellUrl::Reset(this);
  return CShellUrl::_SetPidl(this, a2);
}
