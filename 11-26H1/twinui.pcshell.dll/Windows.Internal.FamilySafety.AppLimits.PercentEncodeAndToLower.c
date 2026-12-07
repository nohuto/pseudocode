/*
 * XREFs of ?PercentEncodeAndToLower@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z
 * Callers:
 *     ?ComposeWin32AppId@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEBV56@1@Z
 *     ?ComposeWin32AppIdForJavaApp@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEBV?$basic_string_view@GU?$char_traits@G@std@@@2@@Z
 * Callees:
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Windows::Internal::FamilySafety::AppLimits::PercentEncodeAndToLower(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int64 v6; // rdi
  __int64 v7; // rsi
  _WORD *v8; // rbx
  unsigned __int64 i; // rbp
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( *(_WORD *)(a2 + 2 * v6) );
  v7 = 3 * v6;
  wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    a1,
    0LL,
    3 * v6,
    a4);
  LODWORD(v14) = 1;
  v8 = (_WORD *)*a1;
  for ( i = 0LL; i < v6; ++i )
  {
    v10 = *(unsigned __int16 *)(a2 + 2 * i);
    if ( (unsigned int)v10 >= 0x23 && (unsigned int)v10 <= 0x2C
      || (unsigned __int16)(v10 - 33) <= 0x3Cu
      && (v11 = 0x14000000D6004001LL, _bittest64(&v11, (unsigned int)(v10 - 33))) )
    {
      *v8 = 37;
      v12 = StringCchPrintfW(v8 + 1, v7 - 1, L"%2x", (unsigned int)v10, v14);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          103LL,
          (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\AppIdHelpers.h",
          (const char *)(unsigned int)v12,
          v14);
      }
      v8 += 3;
      v7 -= 3LL;
    }
    else
    {
      --v7;
      if ( (_DWORD)v10 == 32 )
      {
        *v8 = 43;
      }
      else
      {
        *v8 = _o_towlower(v10);
      }
      ++v8;
    }
  }
  *v8 = 0;
  return a1;
}
