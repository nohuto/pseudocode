/*
 * XREFs of ?ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z
 * Callers:
 *     ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z
 * Callees:
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1MRTHelperBase@ShellMRTHelper@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z
 *     ?IsResourceString@@YA_NPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ConstructPathToTemplateFile(
        unsigned __int16 *a1,
        const unsigned __int16 *a2,
        WCHAR *a3,
        unsigned __int16 **a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  bool v9; // al
  WCHAR *v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  void **v13; // rax
  const char *v14; // r9
  const char *v15; // r9
  unsigned __int16 *v16; // rax
  int v17; // eax
  unsigned __int16 *v18; // rax
  LPCWCH lpString2; // [rsp+20h] [rbp-89h] BYREF
  unsigned __int16 *v21; // [rsp+28h] [rbp-81h] BYREF
  unsigned __int16 *v22[4]; // [rsp+30h] [rbp-79h] BYREF
  __int128 v23; // [rsp+50h] [rbp-59h] BYREF
  __int64 v24; // [rsp+60h] [rbp-49h]
  __int128 v25; // [rsp+68h] [rbp-41h]
  int v26; // [rsp+78h] [rbp-31h]
  int v27; // [rsp+7Ch] [rbp-2Dh]
  _OWORD v28[3]; // [rsp+80h] [rbp-29h] BYREF
  _WORD *v29[3]; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  *a4 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0;
  v27 = 256;
  memset(v28, 0, sizeof(v28));
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v28,
         a1,
         0xFFFFFFFFFFFFFFFFuLL);
  v8 = v7;
  if ( v7 >= 0 )
  {
    HIBYTE(v27) = 1;
    memset(v22, 0, 24);
    v9 = IsResourceString(a3);
    v10 = (WCHAR *)&pszStart;
    if ( !v9 )
    {
      v10 = (WCHAR *)L"ms-resource://";
    }
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v22,
            v10,
            0xFFFFFFFFFFFFFFFFuLL);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v22, a3);
      v8 = v11;
      if ( v11 >= 0 )
      {
        lpString2 = 0LL;
        v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString2);
        if ( (int)ShellMRTHelper::MRTHelperBase::ResolvePath(
                    (ShellMRTHelper::MRTHelperBase *)&v23,
                    v22[0],
                    (unsigned __int16 **)v13,
                    v14) < 0
          || IsResourceString(lpString2) )
        {
          v21 = 0LL;
          v29[0] = 0LL;
          v29[1] = a2;
          v29[2] = a3;
          v17 = wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                  (LPVOID *)&v21,
                  v29,
                  3LL,
                  v15);
          v8 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              779LL,
              (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
              (const char *)(unsigned int)v17);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v21);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString2);
            goto LABEL_8;
          }
          v18 = v21;
          v21 = 0LL;
          *a4 = v18;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v21);
        }
        else
        {
          v16 = (unsigned __int16 *)lpString2;
          lpString2 = 0LL;
          *a4 = v16;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString2);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v22);
        v8 = 0;
        goto LABEL_18;
      }
      v12 = 766LL;
    }
    else
    {
      v12 = 765LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v11);
LABEL_8:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v22);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    48LL,
    (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
    (const char *)(unsigned int)v7);
  wil::details::in1diag3::Return_Hr(retaddr, 761LL, (__int64)"shell\\shell32\\unicpp\\newmenu.cpp", (const char *)v8);
LABEL_18:
  ShellMRTHelper::MRTHelperBase::~MRTHelperBase((ShellMRTHelper::MRTHelperBase *)&v23);
  return v8;
}
