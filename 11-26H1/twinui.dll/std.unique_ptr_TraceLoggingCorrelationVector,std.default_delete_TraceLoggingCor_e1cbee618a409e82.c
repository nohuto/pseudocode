/*
 * XREFs of ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z
 *     ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ
 *     _CSharePickerExperienceManager::ShowPicker_::_1_::dtor$1
 *     _IncrementCorrelationVector_::_1_::dtor$0
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1, (const struct std::nothrow_t *)0x90);
  }
}
