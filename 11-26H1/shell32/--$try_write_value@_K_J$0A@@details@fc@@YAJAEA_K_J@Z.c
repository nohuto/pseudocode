/*
 * XREFs of ??$try_write_value@_K_J$0A@@details@fc@@YAJAEA_K_J@Z @ 0x180331A50
 * Callers:
 *     ?write_value@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAJI_J@Z @ 0x18034F020 (-write_value@-$config_property@_KU-$minmax@_K$0A@@details@fc@@@fc@@MEAAJI_J@Z.c)
 *     ?write_value@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAJI_J@Z @ 0x18034F130 (-write_value@-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSear_ea_18034F130.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::details::try_write_value<unsigned __int64,__int64,0>(__int64 *a1, __int64 a2)
{
  if ( a2 < 0 )
    return 2147944029LL;
  *a1 = a2;
  return 0LL;
}
