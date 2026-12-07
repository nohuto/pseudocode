/*
 * XREFs of _CortanaSharedExperienceManager::RuntimeClassInitialize_::_1_::dtor$0_0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VIPositionerSelector@Cortana@TwinUI@@U?$default_delete@VIPositionerSelector@Cortana@TwinUI@@@wistd@@@wistd@@QEAA@XZ
 */

__int64 __fastcall CortanaSharedExperienceManager::RuntimeClassInitialize_::_1_::dtor_0_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<TwinUI::Cortana::IPositionerSelector,wistd::default_delete<TwinUI::Cortana::IPositionerSelector>>::~unique_ptr<TwinUI::Cortana::IPositionerSelector,wistd::default_delete<TwinUI::Cortana::IPositionerSelector>>(*(__int64 **)(a2 + 88));
}
