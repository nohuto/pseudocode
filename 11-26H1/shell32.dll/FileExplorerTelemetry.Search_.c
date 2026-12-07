/*
 * XREFs of ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 * Callees:
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z
 *     ??$TraceDeferred@V_lambda_4ce030525399dd606d26857f8bcc0995_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_4ce030525399dd606d26857f8bcc0995_@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??0_lambda_4ce030525399dd606d26857f8bcc0995_@@QEAA@$$QEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1_lambda_4ce030525399dd606d26857f8bcc0995_@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61127915@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=2
void __fastcall FileExplorerTelemetry::Search_(FileExplorerTelemetry *this, IUnknown *a2, char *a3)
{
  HRESULT v5; // eax
  char v6; // bl
  __int64 v7; // r8
  const char *v8; // r9
  _QWORD *v9; // rax
  char v10; // bl
  int v11; // esi
  char v12; // di
  void **v13; // rax
  const unsigned __int16 *v14; // rdx
  void **v15; // rax
  FileExplorerTelemetryDesktop *v16; // rcx
  __int64 v17; // rcx
  const struct _tlgProvider_t *v18; // rax
  __int64 v19; // rbx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  __int64 v23; // [rsp+38h] [rbp-38h] BYREF
  LPITEMIDLIST *v24; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  char v26; // [rsp+50h] [rbp-20h]
  LPITEMIDLIST v27; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v27 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61127915>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61127915>::GetImpl'::`2'::impl) )
  {
    v24 = &v27;
    ppidl = 0LL;
    v26 = 1;
    v5 = SHGetIDListFromObject(a2, &ppidl);
    if ( v5 >= 0 )
    {
      v6 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1987LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\FileExplorerTelemetry.h",
        (const char *)(unsigned int)v5);
      v6 = 0;
    }
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v24);
    if ( v6 )
    {
      if ( a3 )
      {
        v9 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
               &v23,
               a3,
               v7,
               v8);
        v10 = 1;
        v11 = 0;
        v12 = 1;
      }
      else
      {
        v22 = 0LL;
        v9 = &v22;
        v10 = 2;
        v11 = 2;
        v12 = 0;
      }
      v13 = (void **)_lambda_4ce030525399dd606d26857f8bcc0995_::_lambda_4ce030525399dd606d26857f8bcc0995_(
                       &v24,
                       (__int64 *)&v27,
                       v9);
      FileExplorerTelemetryCommon::TraceDeferred<_lambda_4ce030525399dd606d26857f8bcc0995_>(v13);
      _lambda_4ce030525399dd606d26857f8bcc0995_::~_lambda_4ce030525399dd606d26857f8bcc0995_((void **)&v24);
      if ( v11 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v22);
        v10 = v12;
      }
      if ( (v10 & 1) != 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v23);
      }
    }
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v27,
      0LL);
  }
  else
  {
    if ( SHGetIDListFromObject(a2, &v27) >= 0 )
    {
      PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v24, v14);
      LOBYTE(ppidl) = 0;
      v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v24);
      if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v16, v27, (unsigned __int16 **)v15) >= 0 )
      {
        v18 = FileExplorerLogging::Provider(v17);
        v19 = (__int64)v18;
        if ( *(_DWORD *)v18 > 5u && tlgKeywordOn((__int64)v18, 0x200000000000LL) )
        {
          v23 = (__int64)PiiSafeShellitemParsingName::Get((unsigned __int16 **)&v24);
          v22 = (__int64)a3;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
            v19,
            (unsigned __int8 *)dword_18069FFE8,
            v20,
            v21,
            (const char **)&v22,
            (const WCHAR **)&v23);
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v27);
  }
}
