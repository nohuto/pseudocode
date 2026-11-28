/*
 * XREFs of ?startNode@output_archive@fc_tson@@QEAAXXZ @ 0x1802A7E2C
 * Callers:
 *     ??$?RAEAUserialize_config_proxy@details@fc@@@output_archive@fc_tson@@QEAAAEAV01@AEAUserialize_config_proxy@details@fc@@@Z @ 0x1802D95E0 (--$-RAEAUserialize_config_proxy@details@fc@@@output_archive@fc_tson@@QEAAAEAV01@AEAUserialize_co.c)
 *     ??$?RAEAUserialize_proxy@?4??serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAVoutput_archive@fc_tson@@@Z@@output_archive@fc_tson@@QEAAAEAV01@AEAUserialize_proxy@?4??serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAV01@@Z@@Z @ 0x180330280 (--$-RAEAUserialize_proxy@-4--serialize_config@-$config_vector@V-$key_value@PEBG_KU__semanticScri.c)
 *     ?serialize_config@?$serialize_config_helper@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@X@details@fc@@SAXAEAVoutput_archive@fc_tson@@AEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@3@@Z @ 0x18034E87C (-serialize_config@-$serialize_config_helper@V-$key_value@PEBG_KU__semanticScriptToMinLength_type.c)
 * Callees:
 *     ?write_name@output_archive@fc_tson@@AEAA_N_N@Z @ 0x1802A7E6C (-write_name@output_archive@fc_tson@@AEAA_N_N@Z.c)
 */

void __fastcall fc_tson::output_archive::startNode(fc_tson::output_archive *this)
{
  unsigned __int64 v2; // rax

  fc_tson::output_archive::write_name(this, 0);
  v2 = *((_QWORD *)this + 22);
  if ( v2 >= 0x19 )
  {
    *((_BYTE *)this + 72) = 1;
  }
  else
  {
    *((_DWORD *)this + v2 + 19) = 0;
    ++*((_QWORD *)this + 22);
  }
}
