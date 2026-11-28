/*
 * XREFs of ?set_flight_id@config_property_base@fc@@IEAAXI_N@Z @ 0x1802E5BA0
 * Callers:
 *     ?set_flight_id@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAXI_N@Z @ 0x18034EC20 (-set_flight_id@-$config_property@_KU-$minmax@_K$0A@@details@fc@@@fc@@MEAAXI_N@Z.c)
 *     ?set_flight_id@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXI_N@Z @ 0x18034EC50 (-set_flight_id@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semant.c)
 * Callees:
 *     <none>
 */

void __fastcall fc::config_property_base::set_flight_id(fc::config_property_base *this, int a2, char a3)
{
  int v3; // r9d

  v3 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 7) = v3 | 0x110;
  if ( a3 )
    *((_DWORD *)this + 7) = v3 | 0x510;
  *((_DWORD *)this + 6) = a2;
}
