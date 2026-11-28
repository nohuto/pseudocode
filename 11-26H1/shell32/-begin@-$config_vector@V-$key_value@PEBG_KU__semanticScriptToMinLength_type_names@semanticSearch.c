/*
 * XREFs of ?begin@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@QEBAPEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@2@XZ @ 0x18034CFE8
 * Callers:
 *     ?compare@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEBAHPEAX@Z @ 0x18034D0F0 (-compare@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSear.c)
 * Callees:
 *     ?ensure_initialized@config_property_base@fc@@IEAAXXZ @ 0x1801F80F8 (-ensure_initialized@config_property_base@fc@@IEAAXXZ.c)
 */

__int64 __fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::begin(
        __int64 a1)
{
  fc::config_property_base::ensure_initialized((fc::config_property_base *)(a1 + 8));
  return *(_QWORD *)(a1 + 40);
}
