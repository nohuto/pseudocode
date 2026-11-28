/*
 * XREFs of ??1?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@XZ @ 0x180216828
 * Callers:
 *     _dynamic_atexit_destructor_for__config_semanticSearchQueryMinLength__ @ 0x1805DAA00 (_dynamic_atexit_destructor_for__config_semanticSearchQueryMinLength__.c)
 * Callees:
 *     __FC_Unsubscribe @ 0x1802E687C (__FC_Unsubscribe.c)
 */

__int64 __fastcall fc::config_target<semanticSearchQueryMinLength_props>::~config_target<semanticSearchQueryMinLength_props>(
        _QWORD *a1)
{
  *a1 = &fc::config_target<semanticSearchQueryMinLength_props>::`vftable';
  if ( a1[23] )
  {
    _FC_Unsubscribe();
    a1[23] = 0LL;
    a1[24] = 0LL;
    a1[25] = 0LL;
  }
  return wistd::unique_ptr<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0],wistd::default_delete<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0]>>::reset(a1 + 15);
}
