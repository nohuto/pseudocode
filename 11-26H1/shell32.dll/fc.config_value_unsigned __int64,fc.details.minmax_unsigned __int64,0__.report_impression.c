/*
 * XREFs of ?report_impression@?$config_value@_KU?$minmax@_K$0A@@details@fc@@@fc@@UEBAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?report_explicit_impression@config_property_base@fc@@IEAA_NW4impression_kind@2@@Z
 */

char __fastcall fc::config_value<unsigned __int64,fc::details::minmax<unsigned __int64,0>>::report_impression(
        __int64 a1)
{
  return fc::config_property_base::report_explicit_impression(a1 + 8, 0x79u);
}
