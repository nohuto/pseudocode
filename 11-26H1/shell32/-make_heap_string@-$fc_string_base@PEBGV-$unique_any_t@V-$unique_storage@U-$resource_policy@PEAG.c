/*
 * XREFs of ?make_heap_string@?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@CAPEBGPEBG@Z @ 0x1801F841C
 * Callers:
 *     ??$insert_or_assign@AEAY04$$CBGH@?$config_map_init@V?$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@QEAA_NAEAY04$$CBG$$QEAH@Z @ 0x1801F7D38 (--$insert_or_assign@AEAY04$$CBGH@-$config_map_init@V-$config_map@PEBG_KU__semanticScriptToMinLen.c)
 *     ??4?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@QEAAAEAV01@PEBG@Z @ 0x1801F8908 (--4-$fc_string_base@PEBGV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-Fr.c)
 * Callees:
 *     ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F8504 (-_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char *__fastcall fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::make_heap_string(
        char *Src,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rcx
  char *v6; // rax
  size_t v7; // rdi
  size_t v8; // rbp
  HANDLE ProcessHeap; // rax
  char *v10; // rax
  unsigned int v11; // r8d
  const char *v12; // r9
  char *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !Src )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF72,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      a4);
  v5 = 0x7FFFFFFFLL;
  v6 = Src;
  do
  {
    if ( !*(_WORD *)v6 )
      break;
    v6 += 2;
    --v5;
  }
  while ( v5 );
  v7 = 2 * ((v6 - Src) >> 1);
  v8 = v7 + 2;
  ProcessHeap = GetProcessHeap();
  v10 = (char *)HeapAlloc(ProcessHeap, 8u, v7 + 2);
  v13 = v10;
  if ( v10 )
  {
    if ( v7 )
    {
      if ( v8 < v7 )
      {
        memset_0(v10, 0, v8);
        *(_DWORD *)_o__errno(v15, v14, v16) = 34;
        invalid_parameter_noinfo();
      }
      else
      {
        memcpy_0(v10, Src, v7);
      }
    }
    *(_WORD *)&v13[v7] = 0;
  }
  if ( !v13 )
    wil::details::in1diag3::_FailFast_NullAlloc(retaddr, (void *)0xFC5, v11, v12);
  return v13;
}
