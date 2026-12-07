/*
 * XREFs of ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ
 *     ?IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ
 *     ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
TraceLoggingCorrelationVector *__fastcall IncrementCorrelationVector(TraceLoggingCorrelationVector *a1, const char *a2)
{
  struct TraceLoggingCorrelationVector *v3; // rax
  unsigned __int64 v4; // rax
  TraceLoggingCorrelationVector *v6[2]; // [rsp+20h] [rbp-B8h] BYREF
  char v7[144]; // [rsp+30h] [rbp-A8h] BYREF

  v6[0] = a1;
  v3 = TraceLoggingCorrelationVector::Set(a2);
  _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
    (_lambda_aec159daf75c9a566e43618f77172940_ *)v6,
    v3);
  v4 = TraceLoggingCorrelationVector::IncrementImpl(v6[0]);
  TraceLoggingCorrelationVector::ToStringImpl(v6[0], v4, v7);
  std::string::string(a1, v7);
  std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>((void **)v6);
  return a1;
}
