/*
 * XREFs of ?GetDestinationsPath@@YAJW4DESTLISTKIND@@PEAGI@Z
 * Callers:
 *     ?GetDestListFileName@@YAJPEBGPEAGI@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetDestinationsPath(__int64 a1, unsigned __int16 *a2)
{
  void **v3; // rax
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  unsigned __int64 v7; // r9
  signed int LastError; // eax
  PCWSTR pszPathIn[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  pszPathIn[0] = 0LL;
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)pszPathIn);
  v4 = SHGetKnownFolderPath(&FOLDERID_Recent, 0x5000u, 0LL, (PWSTR *)v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn[0], L"AutomaticDestinations");
    v5 = v4;
    if ( v4 >= 0 )
    {
      if ( !CreateDirectoryW(pszPathOut, 0LL) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
        }
        v5 = 0;
        if ( LastError != -2147024713 )
        {
          v5 = LastError;
        }
        if ( v5 == -2147024893 )
        {
          v5 = -2147024893;
          goto LABEL_19;
        }
        if ( v5 < 0 )
        {
          v7 = (unsigned int)v5;
          v6 = 48LL;
          goto LABEL_6;
        }
      }
      v4 = StringCchCopyW(a2, 0x104uLL, pszPathOut);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v5 = 0;
        goto LABEL_19;
      }
      v6 = 51LL;
    }
    else
    {
      v6 = 37LL;
    }
  }
  else
  {
    v6 = 19LL;
  }
  v7 = (unsigned int)v4;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\destlistutils.h",
    (const char *)v7);
LABEL_19:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)pszPathIn);
  return (unsigned int)v5;
}
