/*
 * XREFs of ??$insert_or_assign@AEAY04$$CBGH@?$config_map_init@V?$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@QEAA_NAEAY04$$CBG$$QEAH@Z
 * Callers:
 *     ??0semanticSearchQueryMinLength_props@@QEAA@XZ
 * Callees:
 *     ??$key_cmp@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@details@fc@@YAHAEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@1@AEBQEBG@Z
 *     ??$key_cmp@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@details@fc@@YAHAEBV?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@1@0@Z
 *     ??4?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_reserve@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAX_K@Z
 *     ?make_heap_string@?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@CAPEBGPEBG@Z
 *     __security_check_cookie
 */

char __fastcall fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
        _QWORD *a1,
        char *a2,
        __int64 a3)
{
  _QWORD *v3; // rax
  const WCHAR *v4; // r13
  char *v5; // r11
  int *v6; // r14
  unsigned __int64 v8; // r10
  __int64 v9; // r9
  unsigned __int64 v10; // rsi
  __int64 v11; // r9
  unsigned __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // r9
  char *v15; // rax
  int v16; // edx
  int v17; // ecx
  char *heap_string; // rbx
  __int64 v20; // rcx
  _QWORD *v21; // rsi
  __int64 v22; // r11
  __int64 v23; // r12
  __int64 v24; // r14
  __int64 v25; // rdi
  __int64 v26; // r9
  unsigned __int64 v27; // r15
  __int64 v28; // r9
  __int64 v29; // r10
  char *v30; // rax
  signed __int64 v31; // r8
  int v32; // edx
  int v33; // ecx
  __int64 v34; // rdi
  unsigned __int64 v35; // r14
  unsigned __int64 v36; // rdx
  unsigned __int64 i; // rbx
  unsigned __int64 v38; // rdi
  __int64 v39; // r14
  __int64 v40; // rbx
  void *v41; // rsi
  HANDLE ProcessHeap; // rax
  char v43; // al
  HANDLE v44; // rax
  void **v45; // [rsp+28h] [rbp-58h] BYREF
  __int128 v46; // [rsp+30h] [rbp-50h] BYREF
  __int128 v47; // [rsp+40h] [rbp-40h]
  __int64 v48; // [rsp+50h] [rbp-30h]
  __int64 v49; // [rsp+58h] [rbp-28h]
  int *v50; // [rsp+60h] [rbp-20h]
  char *v51; // [rsp+68h] [rbp-18h] BYREF

  v3 = (_QWORD *)*a1;
  v4 = &pszStart;
  v5 = a2;
  v50 = (int *)a3;
  v6 = (int *)a3;
  v8 = v3[5];
  if ( !a2 )
  {
    v5 = (char *)&pszStart;
  }
  v9 = v3[6] << 6;
  v51 = v5;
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
                  &v51) >= 0 )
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
    v6 = v50;
  }
  if ( v8 == v10 )
  {
    goto LABEL_19;
  }
  v15 = *(char **)(v8 + 16);
  if ( v15 != v5 )
  {
    if ( !v15 || !v5 )
    {
      goto LABEL_19;
    }
    a3 = v5 - v15;
    do
    {
      v16 = *(unsigned __int16 *)&v15[a3];
      v17 = *(unsigned __int16 *)v15 - v16;
      if ( v17 )
      {
        break;
      }
      v15 += 2;
    }
    while ( v16 );
    if ( v17 )
    {
      goto LABEL_19;
    }
  }
  if ( v8 < v10 )
  {
    *(_QWORD *)(v8 + 32) = *v6;
    return 0;
  }
  else
  {
LABEL_19:
    v48 = 0LL;
    v49 = 0LL;
    v45 = &fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::`vftable'{for `fc::details::vproperty'};
    v47 = 0LL;
    v46 = 0uLL;
    if ( *(_WORD *)v5 )
    {
      BYTE8(v46) = 0;
      heap_string = fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::make_heap_string(
                      v5,
                      0LL,
                      a3,
                      (const char *)v11);
    }
    else
    {
      BYTE8(v46) = 1;
      heap_string = (char *)&pszStart;
    }
    v20 = *v6;
    v21 = (_QWORD *)*a1;
    *(_QWORD *)&v46 = heap_string;
    *(_QWORD *)&v47 = v20;
    *((_QWORD *)&v47 + 1) = &v45;
    v22 = v21[6];
    v23 = v21[5];
    v24 = v22 << 6;
    v25 = v23;
    v26 = v22 << 6 >> 6;
    if ( v26 > 0 )
    {
      do
      {
        v27 = (unsigned __int64)v26 >> 1 << 6;
        if ( (int)fc::details::key_cmp<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>(
                    (char **)(v27 + v25 + 16),
                    (char **)&v46,
                    a3) >= 0 )
        {
          v26 = v29;
        }
        else
        {
          v25 += v27 + 64;
          v26 = -1 - v29 + v28;
        }
      }
      while ( v26 > 0 );
      v22 = v21[6];
    }
    if ( v25 == v24 + v23 )
    {
      goto LABEL_36;
    }
    v30 = *(char **)(v25 + 16);
    if ( v30 != heap_string )
    {
      if ( !v30 || !heap_string )
      {
        goto LABEL_36;
      }
      v31 = heap_string - v30;
      do
      {
        v32 = *(unsigned __int16 *)&v30[v31];
        v33 = *(unsigned __int16 *)v30 - v32;
        if ( v33 )
        {
          break;
        }
        v30 += 2;
      }
      while ( v32 );
      if ( v33 )
      {
LABEL_36:
        v34 = v25 - v23;
        v35 = v34 >> 6;
        if ( v22 == v21[7] )
        {
          v36 = 2 * v22;
          if ( !v22 )
          {
            v36 = 8LL;
          }
          fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::_reserve(
            (__int64)v21,
            v36);
        }
        for ( i = v21[6]; i > v35; --i )
        {
          fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::operator=(
            v21[5] + (i << 6),
            v21[5] + (i << 6) - 64);
        }
        ++v21[6];
        v38 = v34 & 0xFFFFFFFFFFFFFFC0uLL;
        v39 = v21[5];
        v40 = v39 + v38;
        *(_QWORD *)(v39 + v38 + 56) = v49;
        if ( !*(_BYTE *)(v39 + v38 + 24) )
        {
          v41 = *(void **)(v40 + 16);
          if ( v41 )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v41);
          }
        }
        *(_QWORD *)(v40 + 16) = 0LL;
        if ( (_QWORD)v46 )
        {
          v4 = (const WCHAR *)v46;
          v43 = BYTE8(v46);
        }
        else
        {
          v43 = 1;
        }
        *(_BYTE *)(v40 + 24) = v43;
        *(_QWORD *)(v40 + 16) = v4;
        *(_QWORD *)&v46 = 0LL;
        *(_QWORD *)(v40 + 32) = v47;
        *(_QWORD *)(v40 + 40) = v39 + (v38 | 8);
        heap_string = (char *)v46;
      }
    }
    if ( !BYTE8(v46) )
    {
      if ( heap_string )
      {
        v44 = GetProcessHeap();
        HeapFree(v44, 0, heap_string);
      }
    }
    return 1;
  }
}
