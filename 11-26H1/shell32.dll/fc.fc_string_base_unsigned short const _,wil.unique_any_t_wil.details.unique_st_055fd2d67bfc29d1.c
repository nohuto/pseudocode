/*
 * XREFs of ?make_heap_string@?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@CAPEBGPEBG@Z
 * Callers:
 *     ??$insert_or_assign@AEAY04$$CBGH@?$config_map_init@V?$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@QEAA_NAEAY04$$CBG$$QEAH@Z
 *     ??4?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@QEAAAEAV01@PEBG@Z
 * Callees:
 *     ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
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
  __int64 v11; // r8
  const char *v12; // r9
  char *v13; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !Src )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      3954LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      a4);
  }
  v5 = 0x7FFFFFFFLL;
  v6 = Src;
  do
  {
    if ( !*(_WORD *)v6 )
    {
      break;
    }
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
        *(_DWORD *)_o__errno() = 34;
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
  {
    wil::details::in1diag3::_FailFast_NullAlloc(retaddr, 4037LL, v11, v12);
  }
  return v13;
}
