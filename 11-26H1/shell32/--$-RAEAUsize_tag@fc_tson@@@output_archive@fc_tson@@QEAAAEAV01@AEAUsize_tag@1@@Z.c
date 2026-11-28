/*
 * XREFs of ??$?RAEAUsize_tag@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@AEAUsize_tag@1@@Z @ 0x1803302C0
 * Callers:
 *     ?serialize_config_values@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@AEBAXAEAVoutput_archive@fc_tson@@@Z @ 0x18034EADC (-serialize_config_values@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_na.c)
 * Callees:
 *     ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ @ 0x1800DD340 (-top@-$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3.c)
 */

__int64 __fastcall fc_tson::output_archive::operator()<fc_tson::size_tag &>(__int64 a1)
{
  __int64 v1; // r8
  unsigned __int64 v2; // r9

  *(_DWORD *)tson::details::stack<enum tson::output_archive::node_type>::top(a1 + 72) = 2;
  if ( v2 > 0xFFFF && *(int *)(v1 + 184) >= 0 )
    *(_DWORD *)(v1 + 184) = -2147483637;
  *(_WORD *)(v1 + 26) = v2;
  return v1;
}
