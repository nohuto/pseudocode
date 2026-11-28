/*
 * XREFs of _CXHHostAppManagerBase::_LaunchHostApp_::_1_::dtor$1 @ 0x1803BE1A8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CXHHostAppManagerBase::_LaunchHostApp_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((void *)(a2 + 128));
}
