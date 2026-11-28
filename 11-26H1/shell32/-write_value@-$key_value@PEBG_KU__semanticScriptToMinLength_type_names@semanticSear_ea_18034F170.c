/*
 * XREFs of ?write_value@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAJI_K@Z @ 0x18034F170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::write_value(
        __int64 a1,
        int a2,
        __int64 a3)
{
  __int64 result; // rax

  if ( *(int *)(a1 + 52) >= 0 )
    return 2147944029LL;
  *(_QWORD *)(a1 + 24) = a3;
  result = 0LL;
  *(_DWORD *)(a1 + 48) = a2;
  return result;
}
