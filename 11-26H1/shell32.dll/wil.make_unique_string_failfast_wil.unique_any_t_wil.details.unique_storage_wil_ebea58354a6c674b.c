/*
 * XREFs of ??$make_unique_string_failfast@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 * Callers:
 *     ??$_try_write_string@$0A@@details@fc@@YAJAEAV?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@1@PEBD_K@Z
 * Callees:
 *     ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

_QWORD *__fastcall wil::make_unique_string_failfast<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        _QWORD *a1,
        char *a2,
        unsigned __int64 a3,
        const char *a4)
{
  unsigned __int64 v4; // rsi
  __int64 v7; // rax
  char *v8; // rbx
  __int64 v9; // rbx
  HANDLE ProcessHeap; // rax
  _WORD *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  _WORD *v14; // rdi
  size_t v15; // rbx
  __int64 v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = a3;
  if ( !a2 && a3 == -1LL )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      3954LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      a4);
  }
  if ( a2 )
  {
    v7 = a3;
    v8 = a2;
    if ( a3 >= 0x7FFFFFFF )
    {
      v7 = 0x7FFFFFFFLL;
    }
    for ( ; v7; --v7 )
    {
      if ( !*(_WORD *)v8 )
      {
        break;
      }
      v8 += 2;
    }
    v9 = (v8 - a2) >> 1;
  }
  else
  {
    v9 = a3;
  }
  if ( a3 == -1LL )
  {
    v4 = v9;
  }
  ProcessHeap = GetProcessHeap();
  v11 = HeapAlloc(ProcessHeap, 8u, 2 * v4 + 2);
  v14 = v11;
  if ( v11 )
  {
    if ( a2 )
    {
      v15 = 2 * v9;
      if ( v15 )
      {
        if ( 2 * v4 + 2 < v15 )
        {
          memset_0(v11, 0, 2 * v4 + 2);
          *(_DWORD *)_o__errno(v16) = 34;
          invalid_parameter_noinfo();
        }
        else
        {
          memcpy_0(v11, a2, v15);
        }
      }
      v14[v15 / 2] = 0;
    }
    else
    {
      *v11 = 0;
    }
    v14[v4] = 0;
  }
  *a1 = v14;
  if ( !v14 )
  {
    wil::details::in1diag3::_FailFast_NullAlloc(retaddr, 4037LL, v12, v13);
  }
  return a1;
}
