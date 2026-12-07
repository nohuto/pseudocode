/*
 * XREFs of ??$make_unique_cotaskmem_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z
 * Callers:
 *     ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

_QWORD *__fastcall wil::make_unique_cotaskmem_nothrow<int [0]>(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  _DWORD *v6; // rax
  _DWORD *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      5950LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      a4);
  }
  v5 = a2;
  v6 = CoTaskMemAlloc(4 * a2);
  *a1 = v6;
  if ( v6 )
  {
    v7 = &v6[v5];
    if ( v5 * 4 )
    {
      do
      {
        *v6++ = 0;
      }
      while ( v6 != v7 );
    }
  }
  return a1;
}
