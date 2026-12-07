/*
 * XREFs of ?serialize_config@?$serialize_config_helper@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@X@details@fc@@SAXAEAVoutput_archive@fc_tson@@AEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@3@@Z
 * Callers:
 *     ?serialize_config_values@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@AEBAXAEAVoutput_archive@fc_tson@@@Z
 * Callees:
 *     ?finishNode@output_archive@fc_tson@@QEAAXXZ
 *     ?serialize@proxy@?1??serialize_config@?$serialize_config_helper@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@X@details@fc@@SAXAEAVoutput_archive@fc_tson@@AEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@5@@Z@QEAAX0@Z
 *     ?startNode@output_archive@fc_tson@@QEAAXXZ
 */

void __fastcall fc::details::serialize_config_helper<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>,void>::serialize_config(
        fc_tson::output_archive *this,
        __int64 a2)
{
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  fc_tson::output_archive::startNode(this);
  `fc::details::serialize_config_helper<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>,void>::serialize_config'::`2'::proxy::serialize(
    &v3,
    (__int64)this);
  fc_tson::output_archive::finishNode(this);
}
