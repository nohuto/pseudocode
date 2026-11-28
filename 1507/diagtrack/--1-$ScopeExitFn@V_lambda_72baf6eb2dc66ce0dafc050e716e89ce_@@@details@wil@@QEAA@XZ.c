/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_72baf6eb2dc66ce0dafc050e716e89ce_@@@details@wil@@QEAA@XZ @ 0x1800923A4
 * Callers:
 *     _Performance::TdhTools::CTdhEventVisitorImpl_Microsoft::Diagnostics::CEventDecoder_::Visit_::_1_::dtor$0 @ 0x1800E9E8A (_Performance--TdhTools--CTdhEventVisitorImpl_Microsoft--Diagnostics--CEventDecoder_--Visit_--_1_.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::details::ScopeExitFn<_lambda_72baf6eb2dc66ce0dafc050e716e89ce_>::~ScopeExitFn<_lambda_72baf6eb2dc66ce0dafc050e716e89ce_>(
        _BYTE *a1)
{
  _QWORD *result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    **(_QWORD **)a1 = 0LL;
    result = *(_QWORD **)a1;
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = 0LL;
  }
  return result;
}
