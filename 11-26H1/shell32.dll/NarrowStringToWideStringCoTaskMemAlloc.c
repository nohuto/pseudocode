/*
 * XREFs of ?NarrowStringToWideStringCoTaskMemAlloc@@YAJPEBDPEAPEAG@Z
 * Callers:
 *     ?GetTelemetryName@CNewItemSubCommand@@UEAAJPEAPEAG@Z
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NarrowStringToWideStringCoTaskMemAlloc(LPCCH lpMultiByteStr, unsigned __int16 **a2)
{
  int v4; // eax
  __int64 v5; // rcx
  const char *v6; // r9
  int cchWideChar; // esi
  int LastError; // ebx
  const char *v10; // r9
  unsigned __int16 *v11; // rax
  void **p_pv; // [rsp+30h] [rbp-30h] BYREF
  void *v13; // [rsp+38h] [rbp-28h] BYREF
  char v14; // [rsp+40h] [rbp-20h]
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *a2 = 0LL;
  v4 = MultiByteToWideChar(0, 8u, lpMultiByteStr, -1, 0LL, 0);
  cchWideChar = v4;
  if ( !v4 )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xC29,
             (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
             v6);
  }
  pv = 0LL;
  p_pv = &pv;
  v13 = 0LL;
  v14 = 1;
  LastError = _AllocArray<unsigned short,CTCoAllocPolicy>(v5, 1, v4, &v13);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&p_pv);
  if ( LastError >= 0 )
  {
    if ( MultiByteToWideChar(0, 8u, lpMultiByteStr, -1, (LPWSTR)pv, cchWideChar) )
    {
      v11 = (unsigned __int16 *)pv;
      pv = 0LL;
      *a2 = v11;
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xC2D,
                    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
                    v10);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3116LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)LastError);
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)LastError;
}
