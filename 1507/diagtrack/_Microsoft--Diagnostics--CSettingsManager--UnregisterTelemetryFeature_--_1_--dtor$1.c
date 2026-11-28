/*
 * XREFs of _Microsoft::Diagnostics::CSettingsManager::UnregisterTelemetryFeature_::_1_::dtor$1 @ 0x1800E045A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::CSettingsManager::UnregisterTelemetryFeature_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::~HandleT<RegistryKeyTraits>((_QWORD *)(a2 + 64));
}
