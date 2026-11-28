/*
 * XREFs of _SystemSettings::DataModel::CConnectionWcmListener::_CConnectionWcmListener_::_1_::dtor$1 @ 0x180009A7B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionWcmListener::_CConnectionWcmListener_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(*(_QWORD *)(a2 + 64) + 184LL);
}
