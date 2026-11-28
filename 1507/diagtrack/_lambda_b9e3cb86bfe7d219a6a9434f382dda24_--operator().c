/*
 * XREFs of _lambda_b9e3cb86bfe7d219a6a9434f382dda24_::operator() @ 0x18000FD5C
 * Callers:
 *     ?ValidatePathStartsWith@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18000FC90 (-ValidatePathStartsWith@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-$char_traits@G@st.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1800076F0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18001E26C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_b9e3cb86bfe7d219a6a9434f382dda24_::operator()(__int64 a1, __int64 a2, void **a3)
{
  const WCHAR *v5; // r8
  WCHAR *v6; // rcx
  HRESULT v7; // eax
  const wchar_t *v8; // rcx
  size_t v9; // rax
  _WORD *v10; // rcx
  WCHAR *v11; // rcx
  HRESULT v12; // eax
  const wchar_t *v13; // rcx
  size_t v14; // rax
  _WORD *v15; // rcx
  PCWSTR pszPathIn[3]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  std::wstring::wstring(a2, 0x8000LL);
  v18 = 7LL;
  pszPathIn[2] = 0LL;
  LOWORD(pszPathIn[0]) = 0;
  std::wstring::assign((void **)pszPathIn, a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v5 = (const WCHAR *)pszPathIn;
  if ( v18 >= 8 )
    v5 = pszPathIn[0];
  if ( *(_QWORD *)(a2 + 24) < 8uLL )
    v6 = (WCHAR *)a2;
  else
    v6 = *(WCHAR **)a2;
  v7 = PathCchCanonicalizeEx(v6, *(_QWORD *)(a2 + 16), v5, 1u);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2369LL,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)(unsigned int)v7);
  if ( v18 >= 8 )
    operator delete((void *)pszPathIn[0]);
  if ( *(_QWORD *)(a2 + 24) < 8uLL )
    v8 = (const wchar_t *)a2;
  else
    v8 = *(const wchar_t **)a2;
  v9 = wcsnlen(v8, *(_QWORD *)(a2 + 16));
  if ( v9 > *(_QWORD *)(a2 + 16) )
  {
    std::wstring::append((_WORD **)a2, v9 - *(_QWORD *)(a2 + 16), 0);
  }
  else
  {
    *(_QWORD *)(a2 + 16) = v9;
    if ( *(_QWORD *)(a2 + 24) < 8uLL )
      v10 = (_WORD *)a2;
    else
      v10 = *(_WORD **)a2;
    v10[v9] = 0;
  }
  if ( *(_QWORD *)(a2 + 24) < 8uLL )
    v11 = (WCHAR *)a2;
  else
    v11 = *(WCHAR **)a2;
  v12 = PathCchStripPrefix(v11, *(_QWORD *)(a2 + 16));
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2380LL,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  if ( !v12 )
  {
    if ( *(_QWORD *)(a2 + 24) < 8uLL )
      v13 = (const wchar_t *)a2;
    else
      v13 = *(const wchar_t **)a2;
    v14 = wcsnlen(v13, *(_QWORD *)(a2 + 16));
    if ( v14 > *(_QWORD *)(a2 + 16) )
    {
      std::wstring::append((_WORD **)a2, v14 - *(_QWORD *)(a2 + 16), 0);
    }
    else
    {
      *(_QWORD *)(a2 + 16) = v14;
      if ( *(_QWORD *)(a2 + 24) < 8uLL )
        v15 = (_WORD *)a2;
      else
        v15 = *(_WORD **)a2;
      v15[v14] = 0;
    }
  }
  return a2;
}
