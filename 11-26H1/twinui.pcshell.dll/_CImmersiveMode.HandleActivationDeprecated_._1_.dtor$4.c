/*
 * XREFs of _CImmersiveMode::HandleActivationDeprecated_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall CImmersiveMode::HandleActivationDeprecated_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 176) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 176) &= ~2u;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)(a2 + 184));
  }
}
