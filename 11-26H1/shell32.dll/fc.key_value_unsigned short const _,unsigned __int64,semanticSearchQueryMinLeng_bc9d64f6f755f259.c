/*
 * XREFs of ?generate_suppressed_impressions@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAXXZ
 * Callers:
 *     ?generate_suppressed_impressions@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXXZ
 *     ?generate_suppressed_impressions@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@O7EAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::generate_suppressed_impressions(
        _DWORD *a1)
{
  char result; // al

  result = a1[15] & 0x60;
  if ( result == 64 )
  {
    return (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 8LL))(a1);
  }
  return result;
}
