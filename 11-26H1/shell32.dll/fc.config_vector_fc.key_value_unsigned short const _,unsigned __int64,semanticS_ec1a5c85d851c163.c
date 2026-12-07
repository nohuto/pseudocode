/*
 * XREFs of ?generate_suppressed_impressions@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?generate_suppressed_impressions@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAXXZ
 *     ?report_explicit_impression_if_cached@config_property_base@fc@@IEAAXXZ
 */

_DWORD *__fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::generate_suppressed_impressions(
        _QWORD *a1)
{
  _DWORD *v2; // rbx
  _DWORD *result; // rax

  fc::config_property_base::report_explicit_impression_if_cached((fc::config_property_base *)(a1 + 1));
  v2 = (_DWORD *)a1[5];
  for ( result = &v2[16 * a1[6]]; v2 < result; result = (_DWORD *)(a1[5] + (a1[6] << 6)) )
  {
    fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::generate_suppressed_impressions(v2);
    v2 += 16;
  }
  return result;
}
