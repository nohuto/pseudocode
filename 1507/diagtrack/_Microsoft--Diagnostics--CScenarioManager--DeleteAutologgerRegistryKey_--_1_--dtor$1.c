/*
 * XREFs of _Microsoft::Diagnostics::CScenarioManager::DeleteAutologgerRegistryKey_::_1_::dtor$1 @ 0x1800E34E1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::CScenarioManager::DeleteAutologgerRegistryKey_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::~HandleT<RegistryKeyTraits>((_QWORD *)(a2 + 48));
}
