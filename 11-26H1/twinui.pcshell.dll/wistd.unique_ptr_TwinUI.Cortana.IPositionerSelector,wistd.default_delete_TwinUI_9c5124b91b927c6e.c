/*
 * XREFs of ??1?$unique_ptr@VIPositionerSelector@Cortana@TwinUI@@U?$default_delete@VIPositionerSelector@Cortana@TwinUI@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     _CortanaSharedExperienceManager::RuntimeClassInitialize_::_1_::dtor$0_0
 *     _CortanaSharedExperienceManager::RuntimeClassInitialize_::_1_::dtor$2
 * Callees:
 *     ??R?$default_delete@VIPositionerSelector@Cortana@TwinUI@@@wistd@@QEBAXPEAVIPositionerSelector@Cortana@TwinUI@@@Z
 */

__int64 __fastcall wistd::unique_ptr<TwinUI::Cortana::IPositionerSelector,wistd::default_delete<TwinUI::Cortana::IPositionerSelector>>::~unique_ptr<TwinUI::Cortana::IPositionerSelector,wistd::default_delete<TwinUI::Cortana::IPositionerSelector>>(
        __int64 *a1)
{
  struct IServiceProvider *v1; // rdx
  __int64 result; // rax

  v1 = (struct IServiceProvider *)*a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return wistd::default_delete<TwinUI::Cortana::IPositionerSelector>::operator()((__int64)a1, v1);
  }
  return result;
}
