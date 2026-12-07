/*
 * XREFs of ?Discard@CompositionTokenObject@@QEAAXXZ
 * Callers:
 *     ?DxgkCancelSwapChainBinding@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall CompositionTokenObject::Discard(CompositionTokenObject *this)
{
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 5) + 56LL))((char *)this + 40);
}
