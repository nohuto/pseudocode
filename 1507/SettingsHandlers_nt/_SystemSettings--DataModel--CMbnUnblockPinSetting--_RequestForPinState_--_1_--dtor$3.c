/*
 * XREFs of _SystemSettings::DataModel::CMbnUnblockPinSetting::_RequestForPinState_::_1_::dtor$3 @ 0x1800823EA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinSetting::_RequestForPinState_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a2 + 64);
}
