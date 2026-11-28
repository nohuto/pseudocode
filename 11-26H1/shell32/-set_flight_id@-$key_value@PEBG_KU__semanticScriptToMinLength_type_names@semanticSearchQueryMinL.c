/*
 * XREFs of ?set_flight_id@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAXI_N@Z @ 0x18034ECC0
 * Callers:
 *     ?append_object@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAPEAUvproperty_container@details@2@I@Z @ 0x18034CF90 (-append_object@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semant.c)
 *     ?set_flight_id@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXI_N@Z @ 0x18034EC50 (-set_flight_id@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semant.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::set_flight_id(
        __int64 a1,
        int a2,
        char a3)
{
  int v3; // r9d
  __int64 result; // rax

  *(_DWORD *)(a1 + 48) = a2;
  v3 = *(_DWORD *)(a1 + 52);
  result = v3 | 0x110u;
  *(_DWORD *)(a1 + 52) = result;
  if ( (a2 & 0xF0000000) != 0 || a3 )
    *(_DWORD *)(a1 + 52) = v3 | 0x310;
  return result;
}
