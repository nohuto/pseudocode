/*
 * XREFs of ?validate@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAJAEAI@Z @ 0x18034EEF0
 * Callers:
 *     ?validate@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@O7EAAJAEAI@Z @ 0x18034EF20 (-validate@-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQ_ea_18034EF20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::validate(
        __int64 a1,
        _DWORD *a2)
{
  *a2 = *(_DWORD *)(a1 + 56);
  return (*(_DWORD *)(a1 + 60) & 0x60000000) != 1610612736 ? 0x80070490 : 0;
}
