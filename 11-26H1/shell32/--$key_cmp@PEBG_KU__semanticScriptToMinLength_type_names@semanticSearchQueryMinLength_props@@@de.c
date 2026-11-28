/*
 * XREFs of ??$key_cmp@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@details@fc@@YAHAEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@1@AEBQEBG@Z @ 0x1801F87FC
 * Callers:
 *     ??$insert_or_assign@AEAY04$$CBGH@?$config_map_init@V?$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@QEAA_NAEAY04$$CBG$$QEAH@Z @ 0x1801F7D38 (--$insert_or_assign@AEAY04$$CBGH@-$config_map_init@V-$config_map@PEBG_KU__semanticScriptToMinLen.c)
 *     ??$_find@AEBQEBG@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEBAPEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@1@AEBQEBG@Z @ 0x1801F85CC (--$_find@AEBQEBG@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@sema.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::details::key_cmp<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>(
        __int64 a1,
        char **a2)
{
  char *v2; // r8
  __int64 result; // rax
  char *v4; // rdx
  signed __int64 v5; // r8
  unsigned __int16 v6; // cx

  v2 = *a2;
  result = 0LL;
  v4 = *(char **)(a1 + 16);
  if ( v4 != v2 )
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
