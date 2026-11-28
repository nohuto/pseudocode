/*
 * XREFs of ??4?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801F8190
 * Callers:
 *     ??$insert_or_assign@AEAY04$$CBGH@?$config_map_init@V?$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@QEAA_NAEAY04$$CBG$$QEAH@Z @ 0x1801F7D38 (--$insert_or_assign@AEAY04$$CBGH@-$config_map_init@V-$config_map@PEBG_KU__semanticScriptToMinLen.c)
 *     ?_reserve@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAX_K@Z @ 0x18024063C (-_reserve@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSea.c)
 *     ?_sort_and_check_for_duplicates@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAXAEA_N@Z @ 0x18034CDEC (-_sort_and_check_for_duplicates@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::operator=(
        __int64 a1,
        __int64 a2)
{
  void *v4; // rsi
  HANDLE ProcessHeap; // rax
  const WCHAR *v6; // rax
  char v7; // cl
  __int64 result; // rax

  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 56);
  *(_DWORD *)(a1 + 60) = *(_DWORD *)(a2 + 60);
  if ( !*(_BYTE *)(a1 + 24) )
  {
    v4 = *(void **)(a1 + 16);
    if ( v4 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v4);
    }
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  v6 = *(const WCHAR **)(a2 + 16);
  if ( v6 )
  {
    v7 = *(_BYTE *)(a2 + 24);
  }
  else
  {
    v6 = &pszStart;
    v7 = 1;
  }
  *(_QWORD *)(a1 + 16) = v6;
  *(_BYTE *)(a1 + 24) = v7;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  result = a1;
  *(_QWORD *)(a1 + 40) = (a1 + 8) & -(__int64)(a1 != 0);
  return result;
}
