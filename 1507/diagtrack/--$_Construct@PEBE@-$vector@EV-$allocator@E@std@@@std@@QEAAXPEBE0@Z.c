/*
 * XREFs of ??$_Construct@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAXPEBE0@Z @ 0x18002EEB0
 * Callers:
 *     ??0CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002D018 (--0CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@5@AEAIAEAW4TriggerPersistence@@@Z @ 0x180073380 (-DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV-$basic_string@DU-$ch.c)
 * Callees:
 *     ??$_Insert@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z @ 0x18002FAC4 (--$_Insert@PEBE@-$vector@EV-$allocator@E@std@@@std@@QEAAXV-$_Vector_const_iterator@V-$_Vector_va.c)
 */

__int64 __fastcall std::vector<unsigned char>::_Construct<unsigned char const *>(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  try
  {
    result = std::vector<unsigned char>::_Insert<unsigned char const *>(a1, *a1, a2, a3);
  }
  catch ( ... )
  {
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>>>>>((__int64)a1);
    throw;
  }
  return result;
}
