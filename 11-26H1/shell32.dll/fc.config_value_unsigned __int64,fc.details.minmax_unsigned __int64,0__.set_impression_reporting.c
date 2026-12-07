/*
 * XREFs of ?set_impression_reporting@?$config_value@_KU?$minmax@_K$0A@@details@fc@@@fc@@UEBAXW4impression_kind@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?set_impression_reporting_flag@config_property_base@fc@@IEAAXW4impression_kind@2@@Z
 */

__int64 __fastcall fc::config_value<unsigned __int64,fc::details::minmax<unsigned __int64,0>>::set_impression_reporting(
        __int64 a1,
        int a2)
{
  return fc::config_property_base::set_impression_reporting_flag(a1 + 8, a2);
}
