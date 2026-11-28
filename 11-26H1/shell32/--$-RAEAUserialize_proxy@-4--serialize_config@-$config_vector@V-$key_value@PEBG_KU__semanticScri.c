/*
 * XREFs of ??$?RAEAUserialize_proxy@?4??serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAVoutput_archive@fc_tson@@@Z@@output_archive@fc_tson@@QEAAAEAV01@AEAUserialize_proxy@?4??serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAV01@@Z@@Z @ 0x180330280
 * Callers:
 *     ?serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAVoutput_archive@fc_tson@@@Z @ 0x18034E640 (-serialize_config@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@sem.c)
 * Callees:
 *     ?startNode@output_archive@fc_tson@@QEAAXXZ @ 0x1802A7E2C (-startNode@output_archive@fc_tson@@QEAAXXZ.c)
 *     ?finishNode@output_archive@fc_tson@@QEAAXXZ @ 0x1802E44CC (-finishNode@output_archive@fc_tson@@QEAAXXZ.c)
 *     ?serialize_config_values@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@AEBAXAEAVoutput_archive@fc_tson@@@Z @ 0x18034EADC (-serialize_config_values@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_na.c)
 */

fc_tson::output_archive *__fastcall ____RAEAUserialize_proxy__4__serialize_config___config_vector_V__key_value_PEBG_KU__semanticScriptToMinLength_type_names_semanticSearchQueryMinLength_props___fc___fc__MEAAXAEAVoutput_archive_fc_tson___Z__output_archive_fc_tson__QEAAAEAV01_AEAUserialize_proxy__4__serialize_config___config_vector_V__key_value_PEBG_KU__semanticScriptToMinLength_type_names_semanticSearchQueryMinLength_props___fc___fc__MEAAXAEAV01__Z__Z(
        fc_tson::output_archive *this,
        _QWORD *a2)
{
  fc_tson::output_archive::startNode(this);
  fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::serialize_config_values(
    *a2,
    this);
  fc_tson::output_archive::finishNode(this);
  return this;
}
