/*
 * XREFs of ?set_flight_id@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAXI_N@Z @ 0x18034EC20
 * Callers:
 *     ?write_value@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAJIN@Z @ 0x18034EFE0 (-write_value@-$config_property@_KU-$minmax@_K$0A@@details@fc@@@fc@@MEAAJIN@Z.c)
 *     ?write_value@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAJI_J@Z @ 0x18034F020 (-write_value@-$config_property@_KU-$minmax@_K$0A@@details@fc@@@fc@@MEAAJI_J@Z.c)
 *     ?write_value@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAJI_K@Z @ 0x18034F070 (-write_value@-$config_property@_KU-$minmax@_K$0A@@details@fc@@@fc@@MEAAJI_K@Z.c)
 * Callees:
 *     ?set_flight_id@config_property_base@fc@@IEAAXI_N@Z @ 0x1802E5BA0 (-set_flight_id@config_property_base@fc@@IEAAXI_N@Z.c)
 */

void __fastcall fc::config_property<unsigned __int64,fc::details::minmax<unsigned __int64,0>>::set_flight_id(
        __int64 a1,
        int a2,
        char a3)
{
  char v3; // r8
  __int64 v4; // r10
  int v5; // edx

  fc::config_property_base::set_flight_id((fc::config_property_base *)(a1 + 8), a2, a3);
  if ( (v5 & 0xF0000000) != 0 || v3 )
    *(_DWORD *)(v4 + 36) |= 0x200u;
}
