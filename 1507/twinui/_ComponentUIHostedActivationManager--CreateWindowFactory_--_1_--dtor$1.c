/*
 * XREFs of _ComponentUIHostedActivationManager::CreateWindowFactory_::_1_::dtor$1 @ 0x1803E358E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedActivationManager::CreateWindowFactory_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::Details::WeakReferenceImpl **)(a2 + 128), (volatile int *)a2);
}
