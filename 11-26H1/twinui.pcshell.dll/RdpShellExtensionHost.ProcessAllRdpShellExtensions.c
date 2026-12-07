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
  char **v10; // r8
  char **v11; // r8
  __int64 v12; // rcx
  const char *v13; // rax
  const WCHAR *v14; // rcx
  const struct _tlgProvider_t *v15; // r8
  __int64 v16; // r9
  LPCWCH *v17; // rcx
  const WCHAR *v18; // rcx
  char **v19; // rax
  const WCHAR **v20; // rax
  unsigned __int8 *v21; // rdx
  const WCHAR *v22; // rcx
  const WCHAR *v23; // rcx
  char **v24; // rax
  const struct _tlgProvider_t *v25; // r8
  __int64 v26; // r9
  const WCHAR *v27; // rcx
  const WCHAR *v28; // rax
  char **v29; // rax
  __int64 *v30; // rax
  int RdpShellExtension; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  const char *v34; // r9
  const WCHAR **v35; // [rsp+30h] [rbp-1A8h]
  HKEY v36; // [rsp+40h] [rbp-198h] BYREF
  const WCHAR *v37; // [rsp+48h] [rbp-190h] BYREF
  const WCHAR *v38; // [rsp+50h] [rbp-188h] BYREF
  int v39[2]; // [rsp+58h] [rbp-180h] BYREF
  LPCWCH lpString1[3]; // [rsp+60h] [rbp-178h] BYREF
  unsigned __int64 v41; // [rsp+78h] [rbp-160h]
  char v42; // [rsp+80h] [rbp-158h]
  __int128 v43; // [rsp+88h] [rbp-150h] BYREF
  __int64 v44; // [rsp+98h] [rbp-140h]
  unsigned __int64 v45; // [rsp+A0h] [rbp-138h]
  __int64 v46; // [rsp+A8h] [rbp-130h]
  int v47; // [rsp+B0h] [rbp-128h]
  int v48; // [rsp+B4h] [rbp-124h]
  __int64 v49; // [rsp+B8h] [rbp-120h]
  char *v50[3]; // [rsp+C0h] [rbp-118h] BYREF
  unsigned __int64 v51; // [rsp+D8h] [rbp-100h]
  __int64 v52; // [rsp+E0h] [rbp-F8h]
  int v53; // [rsp+E8h] [rbp-F0h]
  _BYTE v54[32]; // [rsp+F8h] [rbp-E0h] BYREF
  __int64 v55; // [rsp+118h] [rbp-C0h]
  __int64 v56; // [rsp+120h] [rbp-B8h]
  _BYTE v57[56]; // [rsp+130h] [rbp-A8h] BYREF
  _BYTE v58[56]; // [rsp+168h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v36 = 0LL;
  v2 = wil::reg::open_unique_key_nothrow(HKEY_LOCAL_MACHINE, L"Software\\Classes\\RdpShellExtension", &v36);
  if ( v2 < 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v36);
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
  v38 = (const WCHAR *)&v43;
  v48 = 0;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 7LL;
  LOWORD(v43) = 0;
  v46 = 0LL;
  v47 = -1;
  v49 = 0LL;
  v6 = wil::reg::iterator_t<wil::reg::key_iterator_data<std::wstring>>::iterator_t<wil::reg::key_iterator_data<std::wstring>>(
         (__int64)v54,
         (__int64)v36,
         v3,
         v4);
  wil::make_range<wil::reg::iterator_t<wil::reg::key_iterator_data<std::wstring>>>((__int64)v57, v6, (__int64)&v43);
  wil::reg::key_iterator_data<std::wstring>::key_iterator_data<std::wstring>((__int64)v50, (__int64)v57);
  wil::reg::key_iterator_data<std::wstring>::key_iterator_data<std::wstring>((__int64)v54, (__int64)v58);
  v8 = v56;
  v9 = v55;
  while ( v53 != -1 && v8 != -1 && v52 != v9 || v53 != v8 )
  {
    if ( v53 == -1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        1775LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry_helpers.h",
        v7);
    }
    v10 = v50;
    if ( v51 > 7 )
    {
      v10 = (char **)v50[0];
    }
    wil::reg::try_get_value<std::wstring>((__int64)&v43, v36, (__int64)v10, (__int64)L"clsid");
    v11 = v50;
    if ( v51 > 7 )
    {
      v11 = (char **)v50[0];
    }
    wil::reg::try_get_value<std::wstring>((__int64)lpString1, v36, (__int64)v11, (__int64)L"type");
    if ( !(_BYTE)v46 )
    {
      v13 = (const char *)v50;
      if ( v51 > 7 )
      {
        v13 = v50[0];
      }
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        74LL,
        (__int64)"pcshell\\twinui\\rdpshellextensionhost\\lib\\rdpshellextensionhost.cpp",
        (const char *)0x80070002LL,
        (unsigned __int64)"CLSID %ls",
        v13);
      goto LABEL_60;
    }
    if ( v42 )
    {
      v14 = (const WCHAR *)lpString1;
      if ( v41 > 7 )
      {
        v14 = lpString1[0];
      }
      if ( CompareStringOrdinal(v14, -1, L"DESKTOP", -1, 1) == 2 )
      {
        if ( IsRemoteAppSession() )
        {
          v15 = RdpShellExtensionHostTelemetry::Provider(v12);
          if ( *(_DWORD *)v15 <= 5u )
          {
            goto LABEL_60;
          }
          v17 = lpString1;
          if ( v41 > 7 )
          {
            v17 = (LPCWCH *)lpString1[0];
          }
          *(_QWORD *)v39 = v17;
          v18 = (const WCHAR *)&v43;
          if ( v45 > 7 )
          {
            v18 = (const WCHAR *)v43;
          }
          v19 = v50;
          if ( v51 > 7 )
          {
            v19 = (char **)v50[0];
          }
          v38 = (const WCHAR *)v19;
          v35 = (const WCHAR **)v39;
          v20 = &v38;
          v21 = (unsigned __int8 *)&unk_18087B51E;
LABEL_44:
          v37 = v18;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
            (__int64)v15,
            v21,
            (__int64)v15,
            v16,
            v20,
            &v37,
            v35);
          goto LABEL_60;
        }
        ++*((_DWORD *)this + 23);
        goto LABEL_47;
      }
      if ( v42 )
      {
        v22 = (const WCHAR *)lpString1;
        if ( v41 > 7 )
        {
          v22 = lpString1[0];
        }
        if ( CompareStringOrdinal(v22, -1, L"RAIL", -1, 1) == 2 )
        {
          if ( !IsRemoteAppSession() )
          {
            v15 = RdpShellExtensionHostTelemetry::Provider(v12);
            if ( *(_DWORD *)v15 <= 5u )
            {
              goto LABEL_60;
            }
            v23 = (const WCHAR *)lpString1;
            if ( v41 > 7 )
            {
              v23 = lpString1[0];
            }
            v38 = v23;
            v18 = (const WCHAR *)&v43;
            if ( v45 > 7 )
            {
              v18 = (const WCHAR *)v43;
            }
            v24 = v50;
            if ( v51 > 7 )
            {
              v24 = (char **)v50[0];
            }
            *(_QWORD *)v39 = v24;
            v35 = &v38;
            v20 = (const WCHAR **)v39;
            v21 = (unsigned __int8 *)&unk_18087B4E2;
            goto LABEL_44;
          }
          ++*((_DWORD *)this + 24);
          goto LABEL_47;
        }
      }
    }
    ++*((_DWORD *)this + 22);
LABEL_47:
    v25 = RdpShellExtensionHostTelemetry::Provider(v12);
    if ( *(_DWORD *)v25 > 4u )
    {
      if ( v42 )
      {
        v27 = (const WCHAR *)lpString1;
        if ( v41 > 7 )
        {
          v27 = lpString1[0];
        }
      }
      else
      {
        v27 = L"Unspecified";
      }
      v38 = v27;
      v28 = (const WCHAR *)&v43;
      if ( v45 > 7 )
      {
        v28 = (const WCHAR *)v43;
      }
      v37 = v28;
      v29 = v50;
      if ( v51 > 7 )
      {
        v29 = (char **)v50[0];
      }
      *(_QWORD *)v39 = v29;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        (__int64)v25,
        byte_18087B4A4,
        (__int64)v25,
        v26,
        (const WCHAR **)v39,
        &v37,
        &v38);
    }
    v30 = (__int64 *)std::optional<std::wstring>::value((__int64)&v43);
    RdpShellExtension = RdpShellExtensionHost::CreateRdpShellExtension((__int64)this, v30);
    if ( RdpShellExtension < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        116LL,
        (__int64)"pcshell\\twinui\\rdpshellextensionhost\\lib\\rdpshellextensionhost.cpp",
        (const char *)(unsigned int)RdpShellExtension);
    }
LABEL_60:
    std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)lpString1);
    std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)&v43);
    wil::reg::iterator_t<wil::reg::key_iterator_data<std::wstring>>::operator+=((wchar_t *)v50, v32, v33, v34);
  }
  std::wstring::_Tidy_deallocate((__int64)v54);
  std::wstring::_Tidy_deallocate((__int64)v50);
  wil::details::pointer_range<wil::reg::iterator_t<wil::reg::key_iterator_data<std::wstring>>>::~pointer_range<wil::reg::iterator_t<wil::reg::key_iterator_data<std::wstring>>>((__int64)v57);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v36);
  return 0LL;
}
