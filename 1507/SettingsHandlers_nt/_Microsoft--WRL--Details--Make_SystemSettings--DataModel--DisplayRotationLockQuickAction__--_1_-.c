/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::DataModel::DisplayRotationLockQuickAction__::_1_::dtor$0 @ 0x1800C81D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VDisplayRotationLockSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B7C48 (--1-$ComPtr@VDisplayRotationLockSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 */

volatile signed __int64 *__fastcall Microsoft::WRL::Details::Make_SystemSettings::DataModel::DisplayRotationLockQuickAction__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  volatile signed __int64 *result; // rax

  result = (volatile signed __int64 *)(*(_DWORD *)(a2 + 32) & 1);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<SystemSettings::DataModel::DisplayRotationLockSetting>::~ComPtr<SystemSettings::DataModel::DisplayRotationLockSetting>(*(volatile signed __int64 ***)(a2 + 80));
  }
  return result;
}
