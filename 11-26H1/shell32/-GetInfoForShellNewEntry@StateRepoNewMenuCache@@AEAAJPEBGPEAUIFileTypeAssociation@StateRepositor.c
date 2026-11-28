/*
 * XREFs of ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x18004FBD0
 * Callers:
 *     ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z @ 0x18004D8B0 (--R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z.c)
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9821f77c8078defda8eb326c50a5516d_@@@Z @ 0x18004E3CC (--$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRep.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800188F0 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18004ECA0 (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x18004F7D0 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050340 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180050340.c)
 *     ?GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@11@Z @ 0x180050E48 (-GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800546F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?GetAppLaunchInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@1PEAW4RuntimeBehavior@AppModel@@PEAW4TrustLevel@8@@Z @ 0x1802055AC (-GetAppLaunchInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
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
  wil *cotaskmem_string_nothrow; // rax
  HSTRING *v17; // r9
  HSTRING *v18; // r9
  const unsigned __int16 *v19; // rax
  const char *v20; // r9
  wil *v21; // rax
  StateRepoNewMenuCache *v22; // rcx
  int AppPackageInfo; // eax
  HSTRING v24; // rbx
  const unsigned __int16 *v25; // rax
  const char *v26; // r9
  wil *v27; // rax
  __int64 v28; // rdx
  HSTRING v29; // rdi
  const unsigned __int16 *v30; // rax
  const char *v31; // r9
  wil *v32; // rax
  HSTRING v33; // rsi
  const unsigned __int16 *v34; // rax
  const char *v35; // r9
  wil *v36; // rax
  PCWSTR StringRawBuffer; // rax
  PCWSTR v38; // rax
  HSTRING *v39; // r9
  StateRepoNewMenuCache *v40; // rcx
  int AppLaunchInfo; // eax
  PCWSTR v42; // rax
  PCWSTR v43; // rax
  HSTRING v44; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v46[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING v47; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v48; // [rsp+58h] [rbp-28h] BYREF
  HSTRING v49; // [rsp+60h] [rbp-20h] BYREF
  HSTRING v50; // [rsp+68h] [rbp-18h] BYREF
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
  v46[1] = v10;
  if ( !v10 )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x188,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    return v11;
  }
  cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow((wil *)&v44, a2, 0xFFFFFFFFFFFFFFFFuLL, v9);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v10,
    cotaskmem_string_nothrow);
  if ( v44 )
    CoTaskMemFree(v44);
  if ( !*(_QWORD *)v10 )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18B,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_11;
  }
  v48 = 0LL;
  WindowsDeleteString(0LL);
  v48 = 0LL;
  if ( (int)StateRepoHelpers::LookupStringInPropertySet(
              (unsigned __int64 **)a4,
              (const WCHAR *)&stru_18063F8F8,
              (const unsigned __int16 *)&v48,
              v17) >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(v48, 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v44,
      StringRawBuffer,
      -1LL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      v10 + 2,
      &v44);
    if ( v44 )
      CoTaskMemFree(v44);
    if ( !*((_QWORD *)v10 + 1) )
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x192,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_10;
    }
  }
  v47 = 0LL;
  WindowsDeleteString(0LL);
  v47 = 0LL;
  if ( (int)StateRepoHelpers::LookupStringInPropertySet(
              (unsigned __int64 **)a4,
              L"@ShellNewFileName",
              (const unsigned __int16 *)&v47,
              v18) < 0 )
  {
    WindowsDeleteString(v47);
    v47 = 0LL;
    if ( (int)StateRepoHelpers::LookupStringInPropertySet(
                (unsigned __int64 **)a4,
                L"@ShellNewCommandParameters",
                (const unsigned __int16 *)&v47,
                v39) < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AD,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)0x80080204LL);
      WindowsDeleteString(v47);
      v47 = 0LL;
      WindowsDeleteString(v48);
      v48 = 0LL;
      NewMenuEntry::`scalar deleting destructor'((void **)v10);
      return 2148008452LL;
    }
    v38 = WindowsGetStringRawBuffer(v47, 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v44,
      v38,
      -1LL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      v10 + 8,
      &v44);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v44);
    if ( *((_QWORD *)v10 + 4) )
    {
      v50 = 0LL;
      v49 = 0LL;
      LODWORD(v46[0]) = 0;
      LODWORD(string) = 0;
      WindowsDeleteString(0LL);
      v49 = 0LL;
      WindowsDeleteString(v50);
      v50 = 0LL;
      AppLaunchInfo = StateRepoNewMenuCache::GetAppLaunchInfo(
                        v40,
                        a3,
                        &v50,
                        &v49,
                        (enum AppModel::RuntimeBehavior *)v46,
                        (enum TrustLevel *)&string);
      v11 = AppLaunchInfo;
      if ( AppLaunchInfo < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A5,
          (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)AppLaunchInfo);
        WindowsDeleteString(v49);
        v49 = 0LL;
        WindowsDeleteString(v50);
        v50 = 0LL;
        goto LABEL_9;
      }
      v42 = WindowsGetStringRawBuffer(v50, 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v44,
        v42,
        -1LL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        v10 + 10,
        &v44);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v44);
      v43 = WindowsGetStringRawBuffer(v49, 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v44,
        v43,
        -1LL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        v10 + 12,
        &v44);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v44);
      *(_DWORD *)(v10 + 14) = v46[0];
      *((_DWORD *)v10 + 15) = (_DWORD)string;
      WindowsDeleteString(v49);
      v49 = 0LL;
      WindowsDeleteString(v50);
      goto LABEL_21;
    }
    v28 = 416LL;
LABEL_28:
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_9;
  }
  v19 = WindowsGetStringRawBuffer(v47, 0LL);
  v21 = wil::make_cotaskmem_string_nothrow((wil *)&v44, v19, 0xFFFFFFFFFFFFFFFFuLL, v20);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v10 + 4,
    v21);
  if ( v44 )
    CoTaskMemFree(v44);
  if ( !*((_QWORD *)v10 + 2) )
  {
    v28 = 411LL;
    goto LABEL_28;
  }
LABEL_21:
  WindowsDeleteString(0LL);
  v46[0] = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  v44 = 0LL;
  AppPackageInfo = StateRepoNewMenuCache::GetAppPackageInfo(v22, a3, &v44, &string, v46);
  v11 = AppPackageInfo;
  if ( AppPackageInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B4,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)AppPackageInfo);
    WindowsDeleteString(string);
    WindowsDeleteString(v46[0]);
    v14 = v44;
    goto LABEL_8;
  }
  v24 = v44;
  v25 = WindowsGetStringRawBuffer(v44, 0LL);
  v27 = wil::make_cotaskmem_string_nothrow((wil *)&v44, v25, 0xFFFFFFFFFFFFFFFFuLL, v26);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v10 + 16,
    v27);
  if ( v44 )
    CoTaskMemFree(v44);
  if ( !*((_QWORD *)v10 + 8) )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B6,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    WindowsDeleteString(string);
    v13 = v46[0];
    goto LABEL_7;
  }
  v29 = v46[0];
  v30 = WindowsGetStringRawBuffer(v46[0], 0LL);
  v32 = wil::make_cotaskmem_string_nothrow((wil *)&v44, v30, 0xFFFFFFFFFFFFFFFFuLL, v31);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v10 + 18,
    v32);
  if ( v44 )
    CoTaskMemFree(v44);
  if ( !*((_QWORD *)v10 + 9) )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B8,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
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
    WindowsDeleteString(v47);
    v47 = 0LL;
LABEL_10:
    WindowsDeleteString(v48);
    v48 = 0LL;
LABEL_11:
    NewMenuEntry::`scalar deleting destructor'((void **)v10);
    return v11;
  }
  v33 = string;
  v34 = WindowsGetStringRawBuffer(string, 0LL);
  v36 = wil::make_cotaskmem_string_nothrow((wil *)&v44, v34, 0xFFFFFFFFFFFFFFFFuLL, v35);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v10 + 6,
    v36);
  if ( v44 )
    CoTaskMemFree(v44);
  if ( !*((_QWORD *)v10 + 3) )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BA,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    v12 = v33;
    goto LABEL_6;
  }
  *a5 = (struct NewMenuEntry *)v10;
  WindowsDeleteString(v33);
  WindowsDeleteString(v29);
  WindowsDeleteString(v24);
  WindowsDeleteString(v47);
  v47 = 0LL;
  WindowsDeleteString(v48);
  return 0LL;
}
