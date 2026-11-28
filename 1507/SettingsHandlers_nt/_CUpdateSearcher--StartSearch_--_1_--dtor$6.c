/*
 * XREFs of _CUpdateSearcher::StartSearch_::_1_::dtor$6 @ 0x180214F49
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUpdateSearcher::StartSearch_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(*(_QWORD **)(a2 + 64));
}
