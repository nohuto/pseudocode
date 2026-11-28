/*
 * XREFs of _MsaWindowManagerImpl::UnsubscribeFromServices_::_1_::dtor$3 @ 0x1801671C3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall MsaWindowManagerImpl::UnsubscribeFromServices_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((void *)(a2 + 32));
}
