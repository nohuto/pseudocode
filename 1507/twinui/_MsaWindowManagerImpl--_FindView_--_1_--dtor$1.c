/*
 * XREFs of _MsaWindowManagerImpl::_FindView_::_1_::dtor$1 @ 0x18037EB93
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall MsaWindowManagerImpl::_FindView_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((void *)(a2 + 32));
}
