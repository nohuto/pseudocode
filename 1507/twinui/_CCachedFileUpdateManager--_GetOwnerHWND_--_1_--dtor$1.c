/*
 * XREFs of _CCachedFileUpdateManager::_GetOwnerHWND_::_1_::dtor$1 @ 0x18040D4C6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CCachedFileUpdateManager::_GetOwnerHWND_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((void *)(a2 + 64));
}
