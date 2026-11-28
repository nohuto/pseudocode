/*
 * XREFs of _CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo_::_1_::dtor$3 @ 0x1805CC392
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::~unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>(a2 + 104);
}
