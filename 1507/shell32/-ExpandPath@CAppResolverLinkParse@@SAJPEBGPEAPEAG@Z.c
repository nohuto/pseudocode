/*
 * XREFs of ?ExpandPath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x18059F608
 * Callers:
 *     ?_GeneratePinToStartOnDiscoveryKey@CAppResolverCacheManager@@AEAAJPEBG0PEAPEAG@Z @ 0x1805A2320 (-_GeneratePinToStartOnDiscoveryKey@CAppResolverCacheManager@@AEAAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180570478 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::ExpandPath(const unsigned __int16 *a1, char **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  const char *v5; // r9
  unsigned __int64 v6; // r9
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-238h]
  WCHAR v11[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  *a2 = 0LL;
  if ( !(unsigned int)SHExpandEnvironmentStringsW(a1, v11, 260LL) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x40E,
      (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
      v5);
  v6 = -1LL;
  do
    ++v6;
  while ( v11[v6] );
  v7 = _AllocStringWorker<CTCoAllocPolicy>(v4, v3, v11, v6, v10, a2);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1039LL,
      (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v7);
  return v8;
}
