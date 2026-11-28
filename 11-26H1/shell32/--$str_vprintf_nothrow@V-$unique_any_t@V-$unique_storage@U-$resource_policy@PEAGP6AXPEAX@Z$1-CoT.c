/*
 * XREFs of ??$str_vprintf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBGAEAPEAD@Z @ 0x1800B8920
 * Callers:
 *     ??$str_printf@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x18035E3D8 (--$str_printf@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFre.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _vsnwprintf @ 0x1802ABB8C (_vsnwprintf.c)
 *     _vscwprintf @ 0x1802ABC30 (_vscwprintf.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::details::str_vprintf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        char *a1,
        const wchar_t *a2,
        va_list *a3)
{
  size_t v6; // rdi
  const char *v7; // r9
  wchar_t *v8; // rax
  wchar_t *v9; // rsi
  int v10; // eax
  void *v11; // rbp
  DWORD LastError; // edi
  unsigned int v14; // ebx
  char v15; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = vscwprintf(a2, *a3);
  if ( v6 == -1LL )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF72,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v7);
  v8 = (wchar_t *)CoTaskMemAlloc(2 * v6 + 2);
  v9 = v8;
  if ( !v8 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78C,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  *v8 = 0;
  v8[v6] = 0;
  if ( v6 + 1 > 0x7FFFFFFF )
  {
    v14 = -2147024809;
    *v8 = 0;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x790,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)v14);
    CoTaskMemFree(v9);
    return v14;
  }
  v10 = vsnwprintf(v8, v6, a2, *a3);
  if ( v10 < 0 || v10 > v6 )
  {
    v9[v6] = 0;
    v14 = -2147024774;
    if ( ((v6 + 1) & 0x7FFFFFFFFFFFFFFFLL) != 0 )
      *v9 = 0;
    goto LABEL_15;
  }
  if ( v10 == v6 )
    v9[v6] = 0;
  if ( a1 == &v15 )
  {
    CoTaskMemFree(v9);
  }
  else
  {
    v11 = *(void **)a1;
    if ( *(_QWORD *)a1 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v11);
      SetLastError(LastError);
    }
    *(_QWORD *)a1 = v9;
  }
  return 0LL;
}
