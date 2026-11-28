/*
 * XREFs of ?serialize_config@?$serialize_config_helper@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@X@details@fc@@SAXAEAVoutput_archive@fc_tson@@AEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@3@@Z @ 0x18034E87C
 * Callers:
 *     ?serialize_config_values@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@AEBAXAEAVoutput_archive@fc_tson@@@Z @ 0x18034EADC (-serialize_config_values@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_na.c)
 * Callees:
 *     ?startNode@output_archive@fc_tson@@QEAAXXZ @ 0x1802A7E2C (-startNode@output_archive@fc_tson@@QEAAXXZ.c)
 *     ?serialize@proxy@?1??serialize_config@?$serialize_config_helper@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@X@details@fc@@SAXAEAVoutput_archive@fc_tson@@AEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@5@@Z@QEAAX0@Z @ 0x18034E43C (-serialize@proxy@-1--serialize_config@-$serialize_config_helper@V-$key_value@PEBG_KU__semanticSc.c)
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
    (int)this);
  fc_tson::output_archive::finishNode(this);
}
