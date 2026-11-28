/*
 * XREFs of ?reset@?$unique_ptr@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@U?$default_delete@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x1801FACC8
 * Callers:
 *     ??1?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@XZ @ 0x180216828 (--1-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@XZ.c)
 *     ?_reserve@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAX_K@Z @ 0x18024063C (-_reserve@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSea.c)
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z @ 0x18034D8C4 (-load_payload@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags.c)
 *     ?start_array@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAJI_K0@Z @ 0x18034EDC0 (-start_array@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semantic.c)
 * Callees:
 *     ??$?RV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@?$default_delete@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@wistd@@QEBAXPEAV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@Z @ 0x1801FACEC (--$-RV-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_pro.c)
 */

__int64 __fastcall wistd::unique_ptr<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0],wistd::default_delete<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0]>>::reset(
        __int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return wistd::default_delete<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0]>::operator()<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>();
  return result;
}
