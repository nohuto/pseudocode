/*
 * XREFs of ??$key_cmp@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@details@fc@@YAHAEBV?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@1@0@Z @ 0x1801F87B4
 * Callers:
 *     ??$insert_or_assign@AEAY04$$CBGH@?$config_map_init@V?$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@QEAA_NAEAY04$$CBG$$QEAH@Z @ 0x1801F7D38 (--$insert_or_assign@AEAY04$$CBGH@-$config_map_init@V-$config_map@PEBG_KU__semanticScriptToMinLen.c)
 *     ?_sort_and_check_for_duplicates@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAXAEA_N@Z @ 0x18034CDEC (-_sort_and_check_for_duplicates@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_.c)
 *     ?compare@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEBAHPEAX@Z @ 0x18034D0F0 (-compare@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSear.c)
 *     ?compare@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEBAHPEAX@Z @ 0x18034D170 (-compare@-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::details::key_cmp<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>(
        char **a1,
        char **a2)
{
  char *v2; // r8
  __int64 result; // rax
  char *v4; // rdx
  signed __int64 v5; // r8
  unsigned __int16 v6; // cx

  v2 = *a2;
  result = 0LL;
  v4 = *a1;
  if ( *a1 != v2 )
  {
    if ( v4 )
    {
      if ( v2 )
      {
        v5 = v2 - v4;
        while ( 1 )
        {
          v6 = *(_WORD *)v4;
          if ( *(_WORD *)v4 != *(_WORD *)&v4[v5] )
            break;
          v4 += 2;
          if ( !v6 )
            return result;
        }
        return v6 < *(_WORD *)&v4[v5] ? -1 : 1;
      }
      else
      {
        return 1LL;
      }
    }
    else
    {
      return 0xFFFFFFFFLL;
    }
  }
  return result;
}
