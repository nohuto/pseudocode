/*
 * XREFs of ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z
 * Callers:
 *     ?DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z
 *     ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z
 *     ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z
 *     ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z
 *     ?GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z
 *     _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::operator()
 *     _lambda_392a94bd42ec3cfe36b07c493ae2847e_::operator()
 *     _lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2_::operator()
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_&_::Run
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?CloseState@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetRegKey(
        DataPersistence::CDataPersistence *this,
        char *a2,
        const unsigned __int16 *a3,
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
  char *v17; // r9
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
  HKEY v60; // [rsp+58h] [rbp-A8h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  HKEY v63; // [rsp+70h] [rbp-90h] BYREF
  HKEY v64; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v65; // [rsp+80h] [rbp-80h] BYREF
  void *v66; // [rsp+88h] [rbp-78h] BYREF
  void *v67; // [rsp+90h] [rbp-70h] BYREF
  __int64 v68; // [rsp+98h] [rbp-68h] BYREF
  _WORD v69[72]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t Str[136]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 v71[72]; // [rsp+240h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v69[0] = 0;
  v71[0] = 0;
  *a5 = 0LL;
  v8 = 0LL;
  v9 = Str;
  v10 = 130LL;
  v11 = a2 - (char *)Str;
  do
  {
    if ( v10 == -2147483516 )
    {
      break;
    }
    v12 = *(wchar_t *)((char *)v9 + v11);
    if ( !v12 )
    {
      break;
    }
    *v9++ = v12;
    --v10;
  }
  while ( v10 );
  v13 = v9 - 1;
  if ( v10 )
  {
    v13 = v9;
  }
  *v13 = 0;
  if ( !v10 || (v14 = wcsrchr(Str, 0x21u), Str[0] == 33) || !v14 || (v17 = (char *)(v14 + 1), !v14[1]) )
  {
    LastError = -2147024809;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      221LL,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)LastError);
LABEL_11:
    if ( v8 )
    {
      CoTaskMemFree(v8);
    }
    return LastError;
  }
  *v14 = 0;
  v18 = v69;
  v19 = 65LL;
  do
  {
    if ( v19 == -2147483581 )
    {
      break;
    }
    v20 = v18[72];
    if ( !v20 )
    {
      break;
    }
    *v18++ = v20;
    --v19;
  }
  while ( v19 );
  v21 = v18 - 1;
  if ( v19 )
  {
    v21 = v18;
  }
  *v21 = 0;
  LastError = v19 == 0 ? 0x8007007A : 0;
  if ( v19 )
  {
    LastError = StringCchCopyW((char *)v71, 65LL, v17);
  }
  if ( (LastError & 0x80000000) != 0 )
  {
    goto LABEL_10;
  }
  v22 = -1LL;
  do
  {
    ++v22;
  }
  while ( v69[v22] );
  v23 = v22 + 1;
  if ( v22 + 1 < v22 || (v67 = 0LL, !is_mul_ok(v23, 2uLL)) )
  {
    LastError = -2147024362;
    goto LABEL_10;
  }
  v8 = CoTaskMemAlloc(2 * v23);
  v67 = v8;
  LastError = v8 == 0LL ? 0x8007000E : 0;
  if ( !v8 )
  {
    goto LABEL_10;
  }
  if ( v23 > 0x7FFFFFFF )
  {
LABEL_104:
    *v8 = 0;
    goto LABEL_42;
  }
  if ( v22 >= 0x7FFFFFFF )
  {
    if ( v22 == -1LL )
    {
      goto LABEL_42;
    }
    goto LABEL_104;
  }
  v24 = v22 + 1;
  v25 = v8;
  for ( i = 0LL; v24 != 1; ++i )
  {
    v27 = *(_WORD *)((char *)v25 + (char *)v69 - (char *)v8);
    if ( !v27 )
    {
      break;
    }
    *v25 = v27;
    --v24;
    ++v25;
  }
  v28 = v25 - 1;
  if ( v24 )
  {
    v28 = v25;
  }
  *v28 = 0;
  v29 = i - 1;
  if ( v24 )
  {
    v29 = i;
  }
  v30 = v23 - v29;
  if ( v24 && v30 > 1 && 2 * v30 > 2 )
  {
    memset_0(&v8[v29 + 1], 0, 2 * v30 - 2);
  }
LABEL_42:
  v31 = OpenStateExplicit(-4LL, (__int64)v8);
  v68 = v31;
  v33 = v31;
  if ( !v31 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xE0,
                  (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                  v32);
    goto LABEL_11;
  }
  v65 = 0;
  if ( (unsigned int)GetSystemAppDataKey(v31, 0LL, 0LL, (__int64)&v65) )
  {
    v37 = -2147418113;
    v53 = 228LL;
    v54 = 2147549183LL;
LABEL_112:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v53,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v54);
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
  v34 = v65;
  v35 = CoTaskMemAlloc(2LL * v65 + 2);
  v66 = v35;
  if ( !v35 )
  {
    v37 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      236LL,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)0x8007000ELL);
LABEL_90:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v66);
LABEL_91:
    wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v68);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v67);
    return (unsigned int)v37;
  }
  *v35 = 0;
  v35[v34] = 0;
  hKey = 0LL;
  if ( !(unsigned int)GetSystemAppDataKey(v33, (__int64)&hKey, (__int64)v35, (__int64)&v65) )
  {
    v37 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0xF0,
            (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
            v36);
LABEL_116:
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    goto LABEL_90;
  }
  phkResult = 0LL;
  v37 = RegOpenKeyExW(hKey, v35, 0, 0xF003Fu, &phkResult);
  v38 = v37 < 0;
  if ( v37 > 0 )
  {
    v37 = (unsigned __int16)v37 | 0x80070000;
    v38 = v37 < 0;
  }
  if ( !v38 )
  {
    v60 = 0LL;
    v39 = RegOpenKeyExW(phkResult, L"ApplicationFrame", 0, 0xF003Fu, &v60);
    v40 = v39 < 0;
    if ( v39 > 0 )
    {
      v40 = 1;
    }
    if ( v40 )
    {
      v44 = v60;
      if ( v60 )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)&v63);
        RegCloseKey(v44);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v63);
      }
      v60 = 0LL;
      v45 = RegCreateKeyExW(phkResult, L"ApplicationFrame", 0, 0LL, 0, 0xF003Fu, 0LL, &v60, 0LL);
      if ( v45 )
      {
        v37 = wil::details::in1diag3::Return_Win32(
                retaddr,
                256LL,
                (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                (const char *)v45);
LABEL_70:
        if ( v60 )
        {
          RegCloseKey(v60);
        }
        if ( phkResult )
        {
          RegCloseKey(phkResult);
        }
        if ( hKey )
        {
          RegCloseKey(hKey);
        }
        CoTaskMemFree(v35);
        CloseState(v33);
        CoTaskMemFree(v8);
        return (unsigned int)v37;
      }
    }
    v64 = 0LL;
    v41 = RegOpenKeyExW(v60, (LPCWSTR)a2, 0, 0xF003Fu, &v64);
    v42 = v41 < 0;
    if ( v41 > 0 )
    {
      v42 = 1;
    }
    if ( v42 )
    {
      v51 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v64);
      Key = RegCreateKeyExW(v60, (LPCWSTR)a2, 0, 0LL, 0, 0xF003Fu, 0LL, v51, 0LL);
      if ( Key )
      {
        v37 = wil::details::in1diag3::Return_Win32(
                retaddr,
                262LL,
                (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                (const char *)Key);
        if ( v64 )
        {
          RegCloseKey(v64);
        }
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
        *a5 = v64;
        v64 = 0LL;
LABEL_59:
        if ( v60 )
        {
          RegCloseKey(v60);
        }
        if ( phkResult )
        {
          RegCloseKey(phkResult);
        }
        if ( hKey )
        {
          RegCloseKey(hKey);
        }
        CoTaskMemFree(v35);
        CloseState(v33);
        CoTaskMemFree(v8);
        return 0LL;
      }
    }
    v63 = 0LL;
    v46 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v63);
    v47 = RegOpenKeyExW(v64, L"ApplicationWindows", 0, 0xF003Fu, v46);
    v48 = v47 < 0;
    if ( v47 > 0 )
    {
      v48 = 1;
    }
    if ( v48 )
    {
      v56 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v63);
      v57 = RegCreateKeyExW(v64, L"ApplicationWindows", 0, 0LL, 0, 0xF003Fu, 0LL, v56, 0LL);
      if ( v57 )
      {
        v58 = 276LL;
LABEL_121:
        v37 = wil::details::in1diag3::Return_Win32(
                retaddr,
                v58,
                (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                (const char *)v57);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v63);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v64);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v60);
        goto LABEL_115;
      }
    }
    if ( v43 )
    {
      *a5 = v63;
      v63 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v63);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v64);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v60);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v66);
      v37 = 0;
      goto LABEL_91;
    }
    v49 = RegOpenKeyExW(v63, a3, 0, 0xF003Fu, a5);
    v50 = v49 < 0;
    if ( v49 > 0 )
    {
      v50 = 1;
    }
    if ( v50 )
    {
      v57 = RegCreateKeyExW(v63, a3, 0, 0LL, 0, 0xF003Fu, 0LL, a5, 0LL);
      if ( v57 )
      {
        v58 = 287LL;
        goto LABEL_121;
      }
    }
    if ( v63 )
    {
      RegCloseKey(v63);
    }
    if ( v64 )
    {
      RegCloseKey(v64);
    }
    goto LABEL_59;
  }
  if ( v37 != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      251LL,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)(unsigned int)v37);
LABEL_115:
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
    goto LABEL_116;
  }
  if ( phkResult )
  {
    RegCloseKey(phkResult);
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  CoTaskMemFree(v35);
  CloseState(v33);
  CoTaskMemFree(v8);
  return 2147942402LL;
}
