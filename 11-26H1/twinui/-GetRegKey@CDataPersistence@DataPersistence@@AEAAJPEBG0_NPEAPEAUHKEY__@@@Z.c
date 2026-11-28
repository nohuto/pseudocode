/*
 * XREFs of ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x18001B988
 * Callers:
 *     ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x18001B870 (-GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNC.c)
 *     _lambda_392a94bd42ec3cfe36b07c493ae2847e_::operator() @ 0x18001C3FC (_lambda_392a94bd42ec3cfe36b07c493ae2847e_--operator().c)
 *     _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::operator() @ 0x18001C834 (_lambda_0bd220eff63bf509c2291a4dcec1bf8d_--operator().c)
 *     ?GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x1800ABA40 (-GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z.c)
 *     ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x1800BBEE0 (-GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPo.c)
 *     _lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2_::operator() @ 0x1800FDFC0 (_lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2_--operator().c)
 *     ?DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z @ 0x1801BBA64 (-DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z.c)
 *     ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x1801BBC40 (-GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_&_::Run @ 0x1801BBF10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_-_-.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18001B608 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18001C9A8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18005CBE4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800953B8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800AF160 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x1800AF688 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180101B5C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?CloseState@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18010451C (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-CloseState@@YAH0@ZU-$integral_constant@_.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetRegKey(
        DataPersistence::CDataPersistence *this,
        char *a2,
        const WCHAR *a3,
        char a4,
        PHKEY a5)
{
  _WORD *v8; // rsi
  wchar_t *v9; // rcx
  __int64 v10; // rdx
  signed __int64 v11; // r8
  wchar_t v12; // ax
  wchar_t *v13; // rax
  wchar_t *v14; // rax
  unsigned int LastError; // ebx
  const unsigned __int16 *v17; // r9
  _WORD *v18; // rcx
  __int64 v19; // rdx
  __int16 v20; // ax
  _WORD *v21; // rax
  unsigned __int64 v22; // r14
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // rdx
  _WORD *v25; // rcx
  __int64 i; // r8
  __int16 v27; // r9
  _WORD *v28; // rax
  __int64 v29; // rax
  unsigned __int64 v30; // rdi
  __int64 v31; // rax
  const char *v32; // r9
  __int64 v33; // rbx
  __int64 v34; // rdi
  _WORD *v35; // r14
  const char *v36; // r9
  int v37; // edi
  bool v38; // sf
  LSTATUS v39; // eax
  bool v40; // sf
  LSTATUS v41; // eax
  bool v42; // sf
  char v43; // di
  HKEY v44; // rdi
  unsigned __int32 v45; // eax
  HKEY *v46; // rax
  LSTATUS v47; // eax
  bool v48; // sf
  LSTATUS v49; // eax
  bool v50; // sf
  HKEY *v51; // rax
  unsigned __int32 Key; // eax
  __int64 v53; // rdx
  __int64 v54; // r9
  signed int Error; // eax
  HKEY *v56; // rax
  unsigned __int32 v57; // eax
  __int64 v58; // rdx
  int phkResult; // [rsp+20h] [rbp-E0h]
  int phkResulta; // [rsp+20h] [rbp-E0h]
  unsigned int phkResultb; // [rsp+20h] [rbp-E0h]
  unsigned int phkResultc; // [rsp+20h] [rbp-E0h]
  unsigned int phkResultd; // [rsp+20h] [rbp-E0h]
  HKEY v65; // [rsp+58h] [rbp-A8h] BYREF
  HKEY v66; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  HKEY v68; // [rsp+70h] [rbp-90h] BYREF
  HKEY v69; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v70; // [rsp+80h] [rbp-80h] BYREF
  void *v71; // [rsp+88h] [rbp-78h] BYREF
  void *v72; // [rsp+90h] [rbp-70h] BYREF
  __int64 v73; // [rsp+98h] [rbp-68h] BYREF
  _WORD v74[72]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t Str[136]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 v76[72]; // [rsp+240h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v74[0] = 0;
  v76[0] = 0;
  *a5 = 0LL;
  v8 = 0LL;
  v9 = Str;
  v10 = 130LL;
  v11 = a2 - (char *)Str;
  do
  {
    if ( v10 == -2147483516 )
      break;
    v12 = *(wchar_t *)((char *)v9 + v11);
    if ( !v12 )
      break;
    *v9++ = v12;
    --v10;
  }
  while ( v10 );
  v13 = v9 - 1;
  if ( v10 )
    v13 = v9;
  *v13 = 0;
  if ( !v10 || (v14 = wcsrchr(Str, 0x21u), Str[0] == 33) || !v14 || (v17 = v14 + 1, !v14[1]) )
  {
    LastError = -2147024809;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDD,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)LastError,
      phkResult);
LABEL_11:
    if ( v8 )
      CoTaskMemFree(v8);
    return LastError;
  }
  *v14 = 0;
  v18 = v74;
  v19 = 65LL;
  do
  {
    if ( v19 == -2147483581 )
      break;
    v20 = v18[72];
    if ( !v20 )
      break;
    *v18++ = v20;
    --v19;
  }
  while ( v19 );
  v21 = v18 - 1;
  if ( v19 )
    v21 = v18;
  *v21 = 0;
  LastError = v19 == 0 ? 0x8007007A : 0;
  if ( v19 )
    LastError = StringCchCopyW(v76, 0x41uLL, v17);
  if ( (LastError & 0x80000000) != 0 )
    goto LABEL_10;
  v22 = -1LL;
  do
    ++v22;
  while ( v74[v22] );
  v23 = v22 + 1;
  if ( v22 + 1 < v22 || (v72 = 0LL, !is_mul_ok(v23, 2uLL)) )
  {
    LastError = -2147024362;
    goto LABEL_10;
  }
  v8 = CoTaskMemAlloc(2 * v23);
  v72 = v8;
  LastError = v8 == 0LL ? 0x8007000E : 0;
  if ( !v8 )
    goto LABEL_10;
  if ( v23 > 0x7FFFFFFF )
  {
LABEL_104:
    *v8 = 0;
    goto LABEL_42;
  }
  if ( v22 >= 0x7FFFFFFF )
  {
    if ( v22 == -1LL )
      goto LABEL_42;
    goto LABEL_104;
  }
  v24 = v22 + 1;
  v25 = v8;
  for ( i = 0LL; v24 != 1; ++i )
  {
    v27 = *(_WORD *)((char *)v25 + (char *)v74 - (char *)v8);
    if ( !v27 )
      break;
    *v25 = v27;
    --v24;
    ++v25;
  }
  v28 = v25 - 1;
  if ( v24 )
    v28 = v25;
  *v28 = 0;
  v29 = i - 1;
  if ( v24 )
    v29 = i;
  v30 = v23 - v29;
  if ( v24 && v30 > 1 && 2 * v30 > 2 )
    memset_0(&v8[v29 + 1], 0, 2 * v30 - 2);
LABEL_42:
  v31 = OpenStateExplicit(-4LL, v8);
  v73 = v31;
  v33 = v31;
  if ( !v31 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xE0,
                  (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                  v32);
    goto LABEL_11;
  }
  v70 = 0;
  if ( (unsigned int)GetSystemAppDataKey(v31, 0LL, 0LL, &v70) )
  {
    v37 = -2147418113;
    v53 = 228LL;
    v54 = 2147549183LL;
LABEL_112:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v53,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v54,
      phkResult);
    goto LABEL_91;
  }
  if ( GetLastError() != 122 )
  {
    Error = ResultFromKnownLastError();
    v37 = Error;
    if ( Error < 0 )
    {
      v54 = (unsigned int)Error;
      v53 = 231LL;
      goto LABEL_112;
    }
  }
  v34 = v70;
  v35 = CoTaskMemAlloc(2LL * v70 + 2);
  v71 = v35;
  if ( !v35 )
  {
    v37 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEC,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)0x8007000ELL,
      phkResult);
LABEL_90:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v71);
LABEL_91:
    wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v73);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v72);
    return (unsigned int)v37;
  }
  *v35 = 0;
  v35[v34] = 0;
  hKey = 0LL;
  if ( !(unsigned int)GetSystemAppDataKey(v33, &hKey, v35, &v70) )
  {
    v37 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0xF0,
            (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
            v36);
LABEL_116:
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    goto LABEL_90;
  }
  v66 = 0LL;
  v37 = RegOpenKeyExW(hKey, v35, 0, 0xF003Fu, &v66);
  v38 = v37 < 0;
  if ( v37 > 0 )
  {
    v37 = (unsigned __int16)v37 | 0x80070000;
    v38 = v37 < 0;
  }
  if ( !v38 )
  {
    v65 = 0LL;
    v39 = RegOpenKeyExW(v66, L"ApplicationFrame", 0, 0xF003Fu, &v65);
    v40 = v39 < 0;
    if ( v39 > 0 )
      v40 = 1;
    if ( v40 )
    {
      v44 = v65;
      if ( v65 )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)&v68);
        RegCloseKey(v44);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v68);
      }
      v65 = 0LL;
      v45 = RegCreateKeyExW(v66, L"ApplicationFrame", 0, 0LL, 0, 0xF003Fu, 0LL, &v65, 0LL);
      if ( v45 )
      {
        v37 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x100,
                (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                (const char *)v45,
                phkResultb);
LABEL_70:
        if ( v65 )
          RegCloseKey(v65);
        if ( v66 )
          RegCloseKey(v66);
        if ( hKey )
          RegCloseKey(hKey);
        CoTaskMemFree(v35);
        CloseState(v33);
        CoTaskMemFree(v8);
        return (unsigned int)v37;
      }
    }
    v69 = 0LL;
    v41 = RegOpenKeyExW(v65, (LPCWSTR)a2, 0, 0xF003Fu, &v69);
    v42 = v41 < 0;
    if ( v41 > 0 )
      v42 = 1;
    if ( v42 )
    {
      v51 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v69);
      Key = RegCreateKeyExW(v65, (LPCWSTR)a2, 0, 0LL, 0, 0xF003Fu, 0LL, v51, 0LL);
      if ( Key )
      {
        v37 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x106,
                (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                (const char *)Key,
                phkResultc);
        if ( v69 )
          RegCloseKey(v69);
        goto LABEL_70;
      }
    }
    if ( a3 && *a3 )
    {
      v43 = a4;
    }
    else
    {
      v43 = a4;
      if ( !a4 )
      {
        *a5 = v69;
        v69 = 0LL;
LABEL_59:
        if ( v65 )
          RegCloseKey(v65);
        if ( v66 )
          RegCloseKey(v66);
        if ( hKey )
          RegCloseKey(hKey);
        CoTaskMemFree(v35);
        CloseState(v33);
        CoTaskMemFree(v8);
        return 0LL;
      }
    }
    v68 = 0LL;
    v46 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v68);
    v47 = RegOpenKeyExW(v69, L"ApplicationWindows", 0, 0xF003Fu, v46);
    v48 = v47 < 0;
    if ( v47 > 0 )
      v48 = 1;
    if ( v48 )
    {
      v56 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v68);
      v57 = RegCreateKeyExW(v69, L"ApplicationWindows", 0, 0LL, 0, 0xF003Fu, 0LL, v56, 0LL);
      if ( v57 )
      {
        v58 = 276LL;
LABEL_121:
        v37 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)v58,
                (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                (const char *)v57,
                phkResultd);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v68);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v69);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v65);
        goto LABEL_115;
      }
    }
    if ( v43 )
    {
      *a5 = v68;
      v68 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v68);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v69);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v65);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v66);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v71);
      v37 = 0;
      goto LABEL_91;
    }
    v49 = RegOpenKeyExW(v68, a3, 0, 0xF003Fu, a5);
    v50 = v49 < 0;
    if ( v49 > 0 )
      v50 = 1;
    if ( v50 )
    {
      v57 = RegCreateKeyExW(v68, a3, 0, 0LL, 0, 0xF003Fu, 0LL, a5, 0LL);
      if ( v57 )
      {
        v58 = 287LL;
        goto LABEL_121;
      }
    }
    if ( v68 )
      RegCloseKey(v68);
    if ( v69 )
      RegCloseKey(v69);
    goto LABEL_59;
  }
  if ( v37 != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)(unsigned int)v37,
      phkResulta);
LABEL_115:
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v66);
    goto LABEL_116;
  }
  if ( v66 )
    RegCloseKey(v66);
  if ( hKey )
    RegCloseKey(hKey);
  CoTaskMemFree(v35);
  CloseState(v33);
  CoTaskMemFree(v8);
  return 2147942402LL;
}
