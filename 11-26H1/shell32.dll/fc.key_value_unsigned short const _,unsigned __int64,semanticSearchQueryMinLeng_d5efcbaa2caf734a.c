/*
 * XREFs of ?report_impression@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEBAXXZ
 * Callers:
 *     ?report_impression@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@O7EBAXXZ
 * Callees:
 *     ?report_store_impression@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAA_NIPEBDW4impression_kind@2@@Z
 */

char __fastcall fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::report_impression(
        __int64 a1)
{
  int v1; // edx
  char result; // al

  v1 = *(_DWORD *)(a1 + 56);
  if ( v1 )
  {
    return fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::report_store_impression(
             a1,
             v1,
             0LL,
             121LL);
  }
  return result;
}
