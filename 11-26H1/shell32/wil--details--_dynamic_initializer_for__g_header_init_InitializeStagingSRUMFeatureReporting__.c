/*
 * XREFs of wil::details::_dynamic_initializer_for__g_header_init_InitializeStagingSRUMFeatureReporting__ @ 0x1801D5EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void (__fastcall *wil::details::_dynamic_initializer_for__g_header_init_InitializeStagingSRUMFeatureReporting__())(wil::details *this, __int64 a2, __int64 a3)
{
  void (__fastcall *result)(wil::details *, __int64, __int64); // rax

  result = wil::details::RecordSRUMFeatureUsage;
  g_wil_details_RecordSRUMFeatureUsage = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))wil::details::RecordSRUMFeatureUsage;
  return result;
}
