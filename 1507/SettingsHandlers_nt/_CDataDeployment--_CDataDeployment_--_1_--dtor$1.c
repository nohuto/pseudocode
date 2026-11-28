/*
 * XREFs of _CDataDeployment::_CDataDeployment_::_1_::dtor$1 @ 0x18020AA7C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDataDeployment::_CDataDeployment_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((_QWORD *)(*(_QWORD *)(a2 + 64) + 56LL));
}
