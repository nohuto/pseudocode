/*
 * XREFs of _CShellExperienceManagerFactory::UnsubscribeFromServices_::_1_::dtor$2 @ 0x180164188
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CShellExperienceManagerFactory::UnsubscribeFromServices_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((void *)(a2 + 96));
}
