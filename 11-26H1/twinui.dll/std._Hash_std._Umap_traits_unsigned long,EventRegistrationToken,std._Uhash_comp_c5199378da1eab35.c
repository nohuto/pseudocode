/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA_KAEBK@Z
 * Callers:
 *     ?RemoveCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z
 *     ?RemoveCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z
 * Callees:
 *     ??$_Erase@K@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@AEAA_KAEBK@Z
 */

// attributes: thunk
__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::erase(
        _QWORD *a1,
        const unsigned __int8 *a2)
{
  return std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_Erase<unsigned long>(
           a1,
           a2);
}
