/*
 * XREFs of _CSharePickerExperienceManager::ShowPicker_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ
 */

void __fastcall CSharePickerExperienceManager::ShowPicker_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>((void **)(a2 + 64));
}
