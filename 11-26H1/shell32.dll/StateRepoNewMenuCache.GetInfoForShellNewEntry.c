/*
 * XREFs of ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z
 * Callers:
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9821f77c8078defda8eb326c50a5516d_@@@Z
 *     ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z
 *     ?GetAppLaunchInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@1PEAW4RuntimeBehavior@AppModel@@PEAW4TrustLevel@8@@Z
 *     ?GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@11@Z
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall StateRepoNewMenuCache::GetInfoForShellNewEntry(
        StateRepoNewMenuCache *this,
        const unsigned __int16 *a2,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a3,
        struct IInspectable *a4,
        struct NewMenuEntry **a5)
{
  _QWORD *v8; // rax
  const char *v9; // r9
  HSTRING v10; // r15
  unsigned int v11; // r14d
  HSTRING v12; // rcx
  HSTRING v13; // rcx
  HSTRING v14; // rcx
  void **cotaskmem_string_nothrow; // rax
  HSTRING *v17; // r9
  HSTRING *v18; // r9
  const unsigned __int16 *v19; // rax
  const char *v20; // r9
  void **v21; // rax
  StateRepoNewMenuCache *v22; // rcx
  int AppPackageInfo; // eax
  HSTRING v24; // rbx
  const unsigned __int16 *v25; // rax
  const char *v26; // r9
  void **v27; // rax
  __int64 v28; // rdx
  HSTRING v29; // rdi
  const unsigned __int16 *v30; // rax
  const char *v31; // r9
  void **v32; // rax
  HSTRING v33; // rsi
  const unsigned __int16 *v34; // rax
  const char *v35; // r9
  void **v36; // rax
  char *StringRawBuffer; // rax
  const char *v38; // r9
  char *v39; // rax
  const char *v40; // r9
  HSTRING *v41; // r9
  StateRepoNewMenuCache *v42; // rcx
  int AppLaunchInfo; // eax
  char *v44; // rax
  const char *v45; // r9
  char *v46; // rax
  const char *v47; // r9
  HSTRING v48; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v50[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING v51; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v52; // [rsp+58h] [rbp-28h] BYREF
  HSTRING v53; // [rsp+60h] [rbp-20h] BYREF
  HSTRING v54; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  *a5 = 0LL;
  v8 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = (HSTRING)v8;
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
    v8[3] = 0LL;
    v8[4] = 0LL;
    v8[5] = 0LL;
    v8[6] = 0LL;
    v8[8] = 0LL;
    v8[9] = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  v50[1] = v10;
  if ( !v10 )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      392LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    return v11;
  }
  cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow((wil *)&v48, a2, 0xFFFFFFFFFFFFFFFFuLL, v9);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)v10,
    cotaskmem_string_nothrow);
  if ( v48 )
  {
    CoTaskMemFree(v48);
  }
  if ( !*(_QWORD *)v10 )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      395LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_11;
  }
  v52 = 0LL;
  WindowsDeleteString(0LL);
  v52 = 0LL;
  if ( (int)StateRepoHelpers::LookupStringInPropertySet(
              (unsigned __int64 **)a4,
              (const WCHAR *)&stru_18063F8F8,
              (const unsigned __int16 *)&v52,
              v17) >= 0 )
  {
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(v52, 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v48,
      StringRawBuffer,
      0xFFFFFFFFFFFFFFFFuLL,
      v38);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)v10 + 1,
      (void **)&v48);
    if ( v48 )
    {
      CoTaskMemFree(v48);
    }
    if ( !*((_QWORD *)v10 + 1) )
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        402LL,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_10;
    }
  }
  v51 = 0LL;
  WindowsDeleteString(0LL);
  v51 = 0LL;
  if ( (int)StateRepoHelpers::LookupStringInPropertySet(
              (unsigned __int64 **)a4,
              L"@ShellNewFileName",
              (const unsigned __int16 *)&v51,
              v18) < 0 )
  {
    WindowsDeleteString(v51);
    v51 = 0LL;
    if ( (int)StateRepoHelpers::LookupStringInPropertySet(
                (unsigned __int64 **)a4,
                L"@ShellNewCommandParameters",
                (const unsigned __int16 *)&v51,
                v41) < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        429LL,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)0x80080204LL);
      WindowsDeleteString(v51);
      v51 = 0LL;
      WindowsDeleteString(v52);
      v52 = 0LL;
      NewMenuEntry::`scalar deleting destructor'((void **)v10);
      return 2148008452LL;
    }
    v39 = (char *)WindowsGetStringRawBuffer(v51, 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v48,
      v39,
      0xFFFFFFFFFFFFFFFFuLL,
      v40);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)v10 + 4,
      (void **)&v48);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v48);
    if ( *((_QWORD *)v10 + 4) )
    {
      v54 = 0LL;
      v53 = 0LL;
      LODWORD(v50[0]) = 0;
      LODWORD(string) = 0;
      WindowsDeleteString(0LL);
      v53 = 0LL;
      WindowsDeleteString(v54);
      v54 = 0LL;
      AppLaunchInfo = StateRepoNewMenuCache::GetAppLaunchInfo(
                        v42,
                        a3,
                        &v54,
                        &v53,
                        (enum AppModel::RuntimeBehavior *)v50,
                        (enum TrustLevel *)&string);
      v11 = AppLaunchInfo;
      if ( AppLaunchInfo < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          421LL,
          (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)AppLaunchInfo);
        WindowsDeleteString(v53);
        v53 = 0LL;
        WindowsDeleteString(v54);
        v54 = 0LL;
        goto LABEL_9;
      }
      v44 = (char *)WindowsGetStringRawBuffer(v54, 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v48,
        v44,
        0xFFFFFFFFFFFFFFFFuLL,
        v45);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        (void **)v10 + 5,
        (void **)&v48);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v48);
      v46 = (char *)WindowsGetStringRawBuffer(v53, 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v48,
        v46,
        0xFFFFFFFFFFFFFFFFuLL,
        v47);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        (void **)v10 + 6,
        (void **)&v48);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v48);
      *(_DWORD *)(v10 + 14) = v50[0];
      *((_DWORD *)v10 + 15) = (_DWORD)string;
      WindowsDeleteString(v53);
      v53 = 0LL;
      WindowsDeleteString(v54);
      goto LABEL_21;
    }
    v28 = 416LL;
LABEL_28:
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_9;
  }
  v19 = WindowsGetStringRawBuffer(v51, 0LL);
  v21 = (void **)wil::make_cotaskmem_string_nothrow((wil *)&v48, v19, 0xFFFFFFFFFFFFFFFFuLL, v20);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)v10 + 2,
    v21);
  if ( v48 )
  {
    CoTaskMemFree(v48);
  }
  if ( !*((_QWORD *)v10 + 2) )
  {
    v28 = 411LL;
    goto LABEL_28;
  }
LABEL_21:
  WindowsDeleteString(0LL);
  v50[0] = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  v48 = 0LL;
  AppPackageInfo = StateRepoNewMenuCache::GetAppPackageInfo(v22, a3, &v48, &string, v50);
  v11 = AppPackageInfo;
  if ( AppPackageInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      436LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)AppPackageInfo);
    WindowsDeleteString(string);
    WindowsDeleteString(v50[0]);
    v14 = v48;
    goto LABEL_8;
  }
  v24 = v48;
  v25 = WindowsGetStringRawBuffer(v48, 0LL);
  v27 = (void **)wil::make_cotaskmem_string_nothrow((wil *)&v48, v25, 0xFFFFFFFFFFFFFFFFuLL, v26);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)v10 + 8,
    v27);
  if ( v48 )
  {
    CoTaskMemFree(v48);
  }
  if ( !*((_QWORD *)v10 + 8) )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      438LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    WindowsDeleteString(string);
    v13 = v50[0];
    goto LABEL_7;
  }
  v29 = v50[0];
  v30 = WindowsGetStringRawBuffer(v50[0], 0LL);
  v32 = (void **)wil::make_cotaskmem_string_nothrow((wil *)&v48, v30, 0xFFFFFFFFFFFFFFFFuLL, v31);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)v10 + 9,
    v32);
  if ( v48 )
  {
    CoTaskMemFree(v48);
  }
  if ( !*((_QWORD *)v10 + 9) )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      440LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    v12 = string;
LABEL_6:
    WindowsDeleteString(v12);
    v13 = v29;
LABEL_7:
    WindowsDeleteString(v13);
    v14 = v24;
LABEL_8:
    WindowsDeleteString(v14);
LABEL_9:
    WindowsDeleteString(v51);
    v51 = 0LL;
LABEL_10:
    WindowsDeleteString(v52);
    v52 = 0LL;
LABEL_11:
    NewMenuEntry::`scalar deleting destructor'((void **)v10);
    return v11;
  }
  v33 = string;
  v34 = WindowsGetStringRawBuffer(string, 0LL);
  v36 = (void **)wil::make_cotaskmem_string_nothrow((wil *)&v48, v34, 0xFFFFFFFFFFFFFFFFuLL, v35);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)v10 + 3,
    v36);
  if ( v48 )
  {
    CoTaskMemFree(v48);
  }
  if ( !*((_QWORD *)v10 + 3) )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      442LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    v12 = v33;
    goto LABEL_6;
  }
  *a5 = (struct NewMenuEntry *)v10;
  WindowsDeleteString(v33);
  WindowsDeleteString(v29);
  WindowsDeleteString(v24);
  WindowsDeleteString(v51);
  v51 = 0LL;
  WindowsDeleteString(v52);
  return 0LL;
}
