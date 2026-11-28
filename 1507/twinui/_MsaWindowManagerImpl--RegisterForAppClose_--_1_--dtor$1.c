/*
 * XREFs of _MsaWindowManagerImpl::RegisterForAppClose_::_1_::dtor$1 @ 0x18037D76E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall MsaWindowManagerImpl::RegisterForAppClose_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((void *)(a2 + 152));
}
