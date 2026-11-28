/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x1802A7A10
 * Callers:
 *     _ILCompareHiddenString_::_1_::dtor$0 @ 0x1803C6595 (_ILCompareHiddenString_--_1_--dtor$0.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18037A81C (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
