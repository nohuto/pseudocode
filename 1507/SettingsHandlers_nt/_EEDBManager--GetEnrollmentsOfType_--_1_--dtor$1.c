/*
 * XREFs of _EEDBManager::GetEnrollmentsOfType_::_1_::dtor$1 @ 0x180246D7D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EEDBManager::GetEnrollmentsOfType_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((_QWORD *)(a2 + 112));
}
