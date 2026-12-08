/*
 * XREFs of ?ProcessAllRdpShellExtensions@RdpShellExtensionHost@@IEAAJXZ
 * Callers:
 *     ?subscribe_to_services@RdpShellExtensionHost@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$make_range@V?$iterator_t@V?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@wil@@@wil@@YA?AV?$pointer_range@V?$iterator_t@V?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@wil@@@details@0@V?$iterator_t@V?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@0@0@Z
 *     ??$try_get_value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@YA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAUHKEY__@@PEBG1@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@33@Z
 *     ??0?$iterator_t@V?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@wil@@QEAA@PEAUHKEY__@@@Z
 *     ??0?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@AEBV012@@Z
 *     ??1?$_Optional_destruct_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@std@@QEAA@XZ
 *     ??1?$pointer_range@V?$iterator_t@V?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??Y?$iterator_t@V?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@wil@@QEAAAEAV012@_K@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateRdpShellExtension@RdpShellExtensionHost@@IEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?IsRemoteAppSession@@YA_NXZ
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?open_unique_key_nothrow@reg@wil@@YAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@W4key_access@12@@Z
 *     ?Provider@RdpShellExtensionHostTelemetry@@SAPEBU_tlgProvider_t@@XZ
 *     ?value@?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEGBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall RdpShellExtensionHost::ProcessAllRdpShellExtensions(RdpShellExtensionHost *this)
{
  LSTATUS v2; // edi
  __int64 v3; // r8
  const char *v4; // r9
  __int64 v6; // rax
  const char *v7; // r9
  int v8; // edi
  __int64 v9; // rsi
  __int64 v10; // rcx
  const char *v11; // rax
  const WCHAR *v12; // rcx
  const struct _tlgProvider_t *v13; // r8
  __int64 v14; // r9
  LPCWCH *v15; // rcx
  const WCHAR *v16; // rcx
  char **v17; // rax
  const WCHAR **v18; // rax
  unsigned __int8 *v19; // rdx
  const WCHAR *v20; // rcx
  const WCHAR *v21; // rcx
  char **v22; // rax
  const struct _tlgProvider_t *v23; // r8
  __int64 v24; // r9
  const WCHAR *v25; // rcx
  const WCHAR *v26; // rax
  char **v27; // rax
  __int64 *v28; // rax
  int RdpShellExtension; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  const char *v32; // r9
  const WCHAR **v33; // [rsp+30h] [rbp-1A8h]
  HKEY v34; // [rsp+40h] [rbp-198h] BYREF
  const WCHAR *v35; // [rsp+48h] [rbp-190h] BYREF
  const WCHAR *v36; // [rsp+50h] [rbp-188h] BYREF
  int v37[2]; // [rsp+58h] [rbp-180h] BYREF
  LPCWCH lpString1[3]; // [rsp+60h] [rbp-178h] BYREF
  unsigned __int64 v39; // [rsp+78h] [rbp-160h]
  char v40; // [rsp+80h] [rbp-158h]
  __int128 v41; // [rsp+88h] [rbp-150h] BYREF
  __int64 v42; // [rsp+98h] [rbp-140h]
  unsigned __int64 v43; // [rsp+A0h] [rbp-138h]
  __int64 v44; // [rsp+A8h] [rbp-130h]
  int v45; // [rsp+B0h] [rbp-128h]
  int v46; // [rsp+B4h] [rbp-124h]
  __int64 v47; // [rsp+B8h] [rbp-120h]
  char *v48[3]; // [rsp+C0h] [rbp-118h] BYREF
  unsigned __int64 v49; // [rsp+D8h] [rbp-100h]
  __int64 v50; // [rsp+E0h] [rbp-F8h]
  int v51; // [rsp+E8h] [rbp-F0h]
  _BYTE v52[32]; // [rsp+F8h] [rbp-E0h] BYREF
  __int64 v53; // [rsp+118h] [rbp-C0h]
  __int64 v54; // [rsp+120h] [rbp-B8h]
  _BYTE v55[56]; // [rsp+130h] [rbp-A8h] BYREF
  _BYTE v56[56]; // [rsp+168h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v34 = 0LL;
  v2 = wil::reg::open_unique_key_nothrow(HKEY_LOCAL_MACHINE, L"Software\\Classes\\RdpShellExtension", &v34);
  if ( v2 < 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v34);
    return (unsigned int)v2;
  }
  *((_DWORD *)this + 26) = 3;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 41) = 1;
  *((_DWORD *)this + 42) = 72;
  *((_DWORD *)this + 40) = 1;
  v36 = (const WCHAR *)&v41;
  v46 = 0;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 7LL;
  LOWORD(v41) = 0;
  v44 = 0LL;
  v45 = -1;
  v47 = 0LL;
  v6 = wil::reg::iterator_t<wil::reg::key_iterator_data<std::wstring>>::iterator_t<wil::reg::key_iterator_data<std::wstring>>(
         (__int64)v52,
         (__int64)v34,
         v3,
         v4);
  wil::make_range<wil::reg::iterator_t<wil::reg::key_iterator_data<std::wstring>>>((__int64)v55, v6, (__int64)&v41);
  wil::reg::key_iterator_data<std::wstring>::key_iterator_data<std::wstring>((__int64)v48, (__int64)v55);
  wil::reg::key_iterator_data<std::wstring>::key_iterator_data<std::wstring>((__int64)v52, (__int64)v56);
  v8 = v54;
  v9 = v53;
  while ( v51 != -1 && v8 != -1 && v50 != v9 || v51 != v8 )
  {
    if ( v51 == -1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        1775LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry_helpers.h",
        v7);
    }
    wil::reg::try_get_value<std::wstring>((__int64)&v41, v34);
    wil::reg::try_get_value<std::wstring>((__int64)lpString1, v34);
    if ( !(_BYTE)v44 )
    {
      v11 = (const char *)v48;
      if ( v49 > 7 )
      {
        v11 = v48[0];
      }
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        74LL,
        (__int64)"pcshell\\twinui\\rdpshellextensionhost\\lib\\rdpshellextensionhost.cpp",
        (const char *)0x80070002LL,
        (unsigned __int64)"CLSID %ls",
        v11);
      goto LABEL_56;
    }
    if ( v40 )
    {
      v12 = (const WCHAR *)lpString1;
      if ( v39 > 7 )
      {
        v12 = lpString1[0];
      }
      if ( CompareStringOrdinal(v12, -1, L"DESKTOP", -1, 1) == 2 )
      {
        if ( IsRemoteAppSession() )
        {
          v13 = RdpShellExtensionHostTelemetry::Provider(v10);
          if ( *(_DWORD *)v13 <= 5u )
          {
            goto LABEL_56;
          }
          v15 = lpString1;
          if ( v39 > 7 )
          {
            v15 = (LPCWCH *)lpString1[0];
          }
          *(_QWORD *)v37 = v15;
          v16 = (const WCHAR *)&v41;
          if ( v43 > 7 )
          {
            v16 = (const WCHAR *)v41;
          }
          v17 = v48;
          if ( v49 > 7 )
          {
            v17 = (char **)v48[0];
          }
          v36 = (const WCHAR *)v17;
          v33 = (const WCHAR **)v37;
          v18 = &v36;
          v19 = (unsigned __int8 *)&unk_18087B51E;
LABEL_40:
          v35 = v16;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
            (__int64)v13,
            v19,
            (__int64)v13,
            v14,
            v18,
            &v35,
            v33);
          goto LABEL_56;
        }
        ++*((_DWORD *)this + 23);
        goto LABEL_43;
      }
      if ( v40 )
      {
        v20 = (const WCHAR *)lpString1;
        if ( v39 > 7 )
        {
          v20 = lpString1[0];
        }
        if ( CompareStringOrdinal(v20, -1, L"RAIL", -1, 1) == 2 )
        {
          if ( !IsRemoteAppSession() )
          {
            v13 = RdpShellExtensionHostTelemetry::Provider(v10);
            if ( *(_DWORD *)v13 <= 5u )
            {
              goto LABEL_56;
            }
            v21 = (const WCHAR *)lpString1;
            if ( v39 > 7 )
            {
              v21 = lpString1[0];
            }
            v36 = v21;
            v16 = (const WCHAR *)&v41;
            if ( v43 > 7 )
            {
              v16 = (const WCHAR *)v41;
            }
            v22 = v48;
            if ( v49 > 7 )
            {
              v22 = (char **)v48[0];
            }
            *(_QWORD *)v37 = v22;
            v33 = &v36;
            v18 = (const WCHAR **)v37;
            v19 = (unsigned __int8 *)&unk_18087B4E2;
            goto LABEL_40;
          }
          ++*((_DWORD *)this + 24);
          goto LABEL_43;
        }
      }
    }
    ++*((_DWORD *)this + 22);
LABEL_43:
    v23 = RdpShellExtensionHostTelemetry::Provider(v10);
    if ( *(_DWORD *)v23 > 4u )
    {
      if ( v40 )
      {
        v25 = (const WCHAR *)lpString1;
        if ( v39 > 7 )
        {
          v25 = lpString1[0];
        }
      }
      else
      {
        v25 = L"Unspecified";
      }
      v36 = v25;
      v26 = (const WCHAR *)&v41;
      if ( v43 > 7 )
      {
        v26 = (const WCHAR *)v41;
      }
      v35 = v26;
      v27 = v48;
      if ( v49 > 7 )
      {
        v27 = (char **)v48[0];
      }
      *(_QWORD *)v37 = v27;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        (__int64)v23,
        byte_18087B4A4,
        (__int64)v23,
        v24,
        (const WCHAR **)v37,
        &v35,
        &v36);
    }
    v28 = (__int64 *)std::optional<std::wstring>::value((__int64)&v41);
    RdpShellExtension = RdpShellExtensionHost::CreateRdpShellExtension((__int64)this, v28);
    if ( RdpShellExtension < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        116LL,
        (__int64)"pcshell\\twinui\\rdpshellextensionhost\\lib\\rdpshellextensionhost.cpp",
        (const char *)(unsigned int)RdpShellExtension);
    }
LABEL_56:
    std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)lpString1);
    std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)&v41);
    wil::reg::iterator_t<wil::reg::key_iterator_data<std::wstring>>::operator+=((wchar_t *)v48, v30, v31, v32);
  }
  std::wstring::_Tidy_deallocate((__int64)v52);
  std::wstring::_Tidy_deallocate((__int64)v48);
  wil::details::pointer_range<wil::reg::iterator_t<wil::reg::key_iterator_data<std::wstring>>>::~pointer_range<wil::reg::iterator_t<wil::reg::key_iterator_data<std::wstring>>>((__int64)v55);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v34);
  return 0LL;
}
