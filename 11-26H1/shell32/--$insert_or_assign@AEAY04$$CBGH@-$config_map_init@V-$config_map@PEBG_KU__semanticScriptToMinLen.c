/*
 * XREFs of ??$insert_or_assign@AEAY04$$CBGH@?$config_map_init@V?$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@QEAA_NAEAY04$$CBG$$QEAH@Z @ 0x1801F7D38
 * Callers:
 *     ??0semanticSearchQueryMinLength_props@@QEAA@XZ @ 0x1801F79DC (--0semanticSearchQueryMinLength_props@@QEAA@XZ.c)
 * Callees:
 *     ??4?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801F8190 (--4-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@.c)
 *     ?make_heap_string@?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@CAPEBGPEBG@Z @ 0x1801F841C (-make_heap_string@-$fc_string_base@PEBGV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAG.c)
 *     ??$key_cmp@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@details@fc@@YAHAEBV?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@1@0@Z @ 0x1801F87B4 (--$key_cmp@PEBGV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcess.c)
 *     ??$key_cmp@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@details@fc@@YAHAEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@1@AEBQEBG@Z @ 0x1801F87FC (--$key_cmp@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@de.c)
 *     ?_reserve@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAX_K@Z @ 0x18024063C (-_reserve@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSea.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

char __fastcall fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
        _QWORD *a1,
        WCHAR *a2,
        int *a3)
{
  _QWORD *v3; // rax
  const WCHAR *v4; // r13
  WCHAR *v5; // r11
  int *v6; // r14
  unsigned __int64 v8; // r10
  __int64 v9; // r9
  unsigned __int64 v10; // rsi
  __int64 v11; // r9
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rdi
  __int64 v14; // r9
  char *v15; // rax
  signed __int64 v16; // r8
  int v17; // edx
  int v18; // ecx
  WCHAR *heap_string; // rbx
  __int64 v21; // rcx
  _QWORD *v22; // rsi
  __int64 v23; // r11
  __int64 v24; // r12
  __int64 v25; // r14
  __int64 v26; // rdi
  __int64 v27; // r9
  unsigned __int64 v28; // r15
  __int64 v29; // r9
  __int64 v30; // r10
  char *v31; // rax
  signed __int64 v32; // r8
  int v33; // edx
  int v34; // ecx
  __int64 v35; // rdi
  unsigned __int64 v36; // r14
  __int64 v37; // rdx
  unsigned __int64 i; // rbx
  unsigned __int64 v39; // rdi
  __int64 v40; // r14
  __int64 v41; // rbx
  void *v42; // rsi
  HANDLE ProcessHeap; // rax
  char v44; // al
  HANDLE v45; // rax
  void **v46; // [rsp+28h] [rbp-58h] BYREF
  __int128 v47; // [rsp+30h] [rbp-50h] BYREF
  __int128 v48; // [rsp+40h] [rbp-40h]
  __int64 v49; // [rsp+50h] [rbp-30h]
  __int64 v50; // [rsp+58h] [rbp-28h]
  int *v51; // [rsp+60h] [rbp-20h]
  WCHAR *v52; // [rsp+68h] [rbp-18h] BYREF

  v3 = (_QWORD *)*a1;
  v4 = &pszStart;
  v5 = a2;
  v51 = a3;
  v6 = a3;
  v8 = v3[5];
  if ( !a2 )
    v5 = (WCHAR *)&pszStart;
  v9 = v3[6] << 6;
  v52 = v5;
  v10 = v8 + v9;
  v11 = v9 >> 6;
  if ( v11 > 0 )
  {
    do
    {
      v12 = (unsigned __int64)v11 >> 1;
      v13 = v8 + ((unsigned __int64)v11 >> 1 << 6);
      if ( (int)fc::details::key_cmp<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>(
                  v13,
                  &v52) >= 0 )
      {
        v11 = v12;
      }
      else
      {
        v8 = v13 + 64;
        v11 = -1LL - v12 + v14;
      }
    }
    while ( v11 > 0 );
    v6 = v51;
  }
  if ( v8 == v10 )
    goto LABEL_19;
  v15 = *(char **)(v8 + 16);
  if ( v15 != (char *)v5 )
  {
    if ( !v15 || !v5 )
      goto LABEL_19;
    v16 = (char *)v5 - v15;
    do
    {
      v17 = *(unsigned __int16 *)&v15[v16];
      v18 = *(unsigned __int16 *)v15 - v17;
      if ( v18 )
        break;
      v15 += 2;
    }
    while ( v17 );
    if ( v18 )
      goto LABEL_19;
  }
  if ( v8 < v10 )
  {
    *(_QWORD *)(v8 + 32) = *v6;
    return 0;
  }
  else
  {
LABEL_19:
    v49 = 0LL;
    v50 = 0LL;
    v46 = &fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::`vftable'{for `fc::details::vproperty'};
    v48 = 0LL;
    v47 = 0uLL;
    if ( *v5 )
    {
      BYTE8(v47) = 0;
      heap_string = (WCHAR *)fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::make_heap_string(v5);
    }
    else
    {
      BYTE8(v47) = 1;
      heap_string = (WCHAR *)&pszStart;
    }
    v21 = *v6;
    v22 = (_QWORD *)*a1;
    *(_QWORD *)&v47 = heap_string;
    *(_QWORD *)&v48 = v21;
    *((_QWORD *)&v48 + 1) = &v46;
    v23 = v22[6];
    v24 = v22[5];
    v25 = v23 << 6;
    v26 = v24;
    v27 = v23 << 6 >> 6;
    if ( v27 > 0 )
    {
      do
      {
        v28 = (unsigned __int64)v27 >> 1 << 6;
        if ( (int)fc::details::key_cmp<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>(
                    v28 + v26 + 16,
                    &v47) >= 0 )
        {
          v27 = v30;
        }
        else
        {
          v26 += v28 + 64;
          v27 = -1 - v30 + v29;
        }
      }
      while ( v27 > 0 );
      v23 = v22[6];
    }
    if ( v26 == v25 + v24 )
      goto LABEL_36;
    v31 = *(char **)(v26 + 16);
    if ( v31 != (char *)heap_string )
    {
      if ( !v31 || !heap_string )
        goto LABEL_36;
      v32 = (char *)heap_string - v31;
      do
      {
        v33 = *(unsigned __int16 *)&v31[v32];
        v34 = *(unsigned __int16 *)v31 - v33;
        if ( v34 )
          break;
        v31 += 2;
      }
      while ( v33 );
      if ( v34 )
      {
LABEL_36:
        v35 = v26 - v24;
        v36 = v35 >> 6;
        if ( v23 == v22[7] )
        {
          v37 = 2 * v23;
          if ( !v23 )
            v37 = 8LL;
          fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::_reserve(
            v22,
            v37);
        }
        for ( i = v22[6]; i > v36; --i )
          fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::operator=(
            v22[5] + (i << 6),
            v22[5] + (i << 6) - 64);
        ++v22[6];
        v39 = v35 & 0xFFFFFFFFFFFFFFC0uLL;
        v40 = v22[5];
        v41 = v40 + v39;
        *(_QWORD *)(v40 + v39 + 56) = v50;
        if ( !*(_BYTE *)(v40 + v39 + 24) )
        {
          v42 = *(void **)(v41 + 16);
          if ( v42 )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v42);
          }
        }
        *(_QWORD *)(v41 + 16) = 0LL;
        if ( (_QWORD)v47 )
        {
          v4 = (const WCHAR *)v47;
          v44 = BYTE8(v47);
        }
        else
        {
          v44 = 1;
        }
        *(_BYTE *)(v41 + 24) = v44;
        *(_QWORD *)(v41 + 16) = v4;
        *(_QWORD *)&v47 = 0LL;
        *(_QWORD *)(v41 + 32) = v48;
        *(_QWORD *)(v41 + 40) = v40 + (v39 | 8);
        heap_string = (WCHAR *)v47;
      }
    }
    if ( !BYTE8(v47) )
    {
      if ( heap_string )
      {
        v45 = GetProcessHeap();
        HeapFree(v45, 0, heap_string);
      }
    }
    return 1;
  }
}
