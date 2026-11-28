/*
 * XREFs of ?_GetLanguageList@AR_CACHE_HEADER@@QEBAJPEAPEAG@Z @ 0x1800A6BAC
 * Callers:
 *     ?HasLanguageChanged@AR_CACHE_HEADER@@QEBA_NPEBX@Z @ 0x1800A6CE4 (-HasLanguageChanged@AR_CACHE_HEADER@@QEBA_NPEBX@Z.c)
 *     ?Initialize@AR_CACHE_HEADER@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x18014CCD8 (-Initialize@AR_CACHE_HEADER@@QEAAJPEAUIMemoryMappedHeap@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A6D94 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800A6DFC (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AR_CACHE_HEADER::_GetLanguageList(AR_CACHE_HEADER *this, unsigned __int16 **a2)
{
  char *v2; // rbx
  int UserLanguages; // eax
  int v5; // edi
  int Lpcwstr; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-38h]
  int v13; // [rsp+20h] [rbp-38h]
  char *v14; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 *v15; // [rsp+38h] [rbp-20h] BYREF
  __int64 v16; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = 0LL;
  *a2 = 0LL;
  WindowsDeleteString(0LL);
  v16 = 0LL;
  UserLanguages = GetUserLanguages(59LL, &v16);
  v5 = UserLanguages;
  if ( UserLanguages < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)UserLanguages,
      v12);
  if ( v5 >= 0 )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr((Windows::Internal::String *)&v16, (const unsigned __int16 **)&v15);
    v5 = Lpcwstr;
    if ( Lpcwstr < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)Lpcwstr,
        v12);
    if ( v5 >= 0 )
    {
      v14 = 0LL;
      CoTaskMemFree(0LL);
      v9 = -1LL;
      do
        ++v9;
      while ( v15[v9] );
      v10 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v15, v9, v12, &v14);
      v5 = v10;
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x23,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v10,
          v13);
      if ( v5 < 0 )
        v2 = v14;
      else
        *a2 = (unsigned __int16 *)v14;
      CoTaskMemFree(v2);
    }
  }
  Windows::Internal::String::~String((Windows::Internal::String *)&v16);
  return (unsigned int)v5;
}
