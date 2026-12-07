/*
 * XREFs of ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z
 * Callers:
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z
 * Callees:
 *     ??$Make@VCKeywordStringWordSink@@AEA_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKeywordStringWordSink@@@12@AEA_N@Z
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MakeSearchTokenString(unsigned int a1, const WCHAR *a2, int a3, _QWORD *a4)
{
  __int64 v6; // rax
  __int64 v7; // r9
  __int64 *v8; // rbx
  int v9; // edi
  char v11[8]; // [rsp+20h] [rbp-48h] BYREF
  tagTEXT_SOURCE v12; // [rsp+28h] [rbp-40h] BYREF
  struct IWordSink *v13; // [rsp+40h] [rbp-28h] BYREF

  v12.iCur = 0;
  v12.pfnFillTextBuffer = (PFNFILLTEXTBUFFER)CWordMatch::s_FillTextBuffer;
  v12.awcBuffer = a2;
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( a2[v6] );
  v12.iEnd = v6;
  v11[0] = a3 == 0;
  Microsoft::WRL::Details::Make<CKeywordStringWordSink,bool &>(&v13, v11);
  v8 = (__int64 *)v13;
  if ( v13 )
  {
    v9 = SHBreakText((const struct _GUID *)a1, &v12, v13, v7);
    if ( v9 >= 0 )
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
             v8 + 3,
             a4);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64 *))(*v8 + 16))(v8);
  }
  return (unsigned int)v9;
}
