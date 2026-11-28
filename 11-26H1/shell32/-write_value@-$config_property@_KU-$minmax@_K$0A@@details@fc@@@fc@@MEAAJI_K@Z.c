/*
 * XREFs of ?write_value@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAJI_K@Z @ 0x18034F070
 * Callers:
 *     <none>
 * Callees:
 *     ?set_flight_id@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAXI_N@Z @ 0x18034EC20 (-set_flight_id@-$config_property@_KU-$minmax@_K$0A@@details@fc@@@fc@@MEAAXI_N@Z.c)
 */

__int64 __fastcall fc::config_property<unsigned __int64,fc::details::minmax<unsigned __int64,0>>::write_value(
        __int64 a1,
        int a2,
        __int64 a3)
{
  char v3; // r9

  v3 = (*(_DWORD *)(a1 + 36) & 0x400) != 0;
  if ( (a2 & 0xF0000000) != 0 || (*(_DWORD *)(a1 + 36) & 0x400) != 0 )
    *(_QWORD *)(a1 + 48) = a3;
  fc::config_property<unsigned __int64,fc::details::minmax<unsigned __int64,0>>::set_flight_id(a1, a2, v3);
  return 0LL;
}
