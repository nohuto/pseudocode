/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x180529E7C
 * Callers:
 *     ILCompareHiddenString @ 0x180514C90 (ILCompareHiddenString.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180529EB8 (-SetSize@ShStrW@@QEAAJK@Z.c)
 * Callees:
 *     LocalFree_0 @ 0x18013BF5E (LocalFree_0.c)
 */

void __fastcall ShStrW::Reset(ShStrW *this)
{
  ShStrW *v2; // rcx

  v2 = (ShStrW *)*((_QWORD *)this + 17);
  if ( v2 != this )
    LocalFree_0(v2);
  *(_WORD *)this = 0;
  *((_QWORD *)this + 17) = this;
  *((_DWORD *)this + 36) = 65;
}
