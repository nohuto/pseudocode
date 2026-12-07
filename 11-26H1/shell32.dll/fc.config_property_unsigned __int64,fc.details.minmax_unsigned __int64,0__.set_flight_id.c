/*
 * XREFs of ?set_flight_id@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAXI_N@Z
 * Callers:
 *     ?write_value@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAJI_J@Z
 *     ?write_value@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAJI_K@Z
 *     ?write_value@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAJIN@Z
 * Callees:
 *     ?set_flight_id@config_property_base@fc@@IEAAXI_N@Z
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
  {
    *(_DWORD *)(v4 + 36) |= 0x200u;
  }
}
