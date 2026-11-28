/*
 * XREFs of ??$_find@AEBQEBG@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEBAPEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@1@AEBQEBG@Z @ 0x1801F85CC
 * Callers:
 *     ?GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z @ 0x18033D2E4 (-GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z.c)
 * Callees:
 *     ??$key_cmp@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@details@fc@@YAHAEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@1@AEBQEBG@Z @ 0x1801F87FC (--$key_cmp@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@de.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::_find<unsigned short const * const &>(
        __int64 a1,
        const WCHAR **a2)
{
  const WCHAR *v2; // r10
  __int64 v3; // rbp
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v6; // r11
  unsigned __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // r11
  char *v10; // rax
  signed __int64 v11; // r10
  int v12; // edx
  int v13; // ecx
  const WCHAR *v15; // [rsp+20h] [rbp-38h] BYREF

  v2 = &pszStart;
  if ( *a2 )
    v2 = *a2;
  v3 = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 48) << 6;
  v5 = v3;
  v15 = v2;
  v6 = v4 >> 6;
  while ( v6 > 0 )
  {
    v7 = (unsigned __int64)v6 >> 1;
    v8 = v5 + ((unsigned __int64)v6 >> 1 << 6);
    if ( (int)fc::details::key_cmp<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>(
                v8,
                &v15) >= 0 )
    {
      v6 = v7;
    }
    else
    {
      v5 = v8 + 64;
      v6 = -1LL - v7 + v9;
    }
  }
  if ( v5 == v4 + v3 )
    return v4 + v3;
  v10 = *(char **)(v5 + 16);
  if ( v10 != (char *)v2 )
  {
    if ( !v10 || !v2 )
      return v4 + v3;
    v11 = (char *)v2 - v10;
    do
    {
      v12 = *(unsigned __int16 *)&v10[v11];
      v13 = *(unsigned __int16 *)v10 - v12;
      if ( v13 )
        break;
      v10 += 2;
    }
    while ( v12 );
    if ( v13 )
      return v4 + v3;
  }
  return v5;
}
