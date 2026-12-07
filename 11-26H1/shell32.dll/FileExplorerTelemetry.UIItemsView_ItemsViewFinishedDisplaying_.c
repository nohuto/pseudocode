/*
 * XREFs of ?UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z
 * Callers:
 *     ??$UIItemsView_ItemsViewFinishedDisplaying@AEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAIPEADAEAJ@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAI$$QEAPEADAEAJ@Z
 * Callees:
 *     ??$TraceDeferred@V_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U3@U3@U3@U?$_tlgWrapperByRef@$0BA@@@U3@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4344555AEBU?$_tlgWrapperByRef@$0BA@@@55AEBU?$_tlgWrapSz@D@@@Z
 *     ??0_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@QEAA@$$QEAUItemsViewDisplayTraceContext@?4??UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z@@Z
 *     ??0ItemsViewDisplayTraceContext@?4??UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z@QEAA@01I2J@Z
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@QEAA@XZ
 *     ??1PathPiiProperties@@QEAA@XZ
 *     ??1PathProperties@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61127915@@@details@wil@@QEAA_NXZ
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying_(
        FileExplorerTelemetry *this,
        const ITEMIDLIST *a2,
        struct _GUID *a3,
        unsigned int a4,
        char *a5,
        int a6)
{
  const unsigned __int16 *v9; // rdx
  void **v10; // rax
  FileExplorerTelemetryDesktop *v11; // rcx
  const char *v12; // r9
  __int64 v13; // rcx
  const struct _tlgProvider_t *v14; // r8
  __int64 v15; // r9
  __int64 *v16; // rax
  __int64 *v17; // rax
  int v18; // [rsp+A0h] [rbp-80h] BYREF
  unsigned int v19; // [rsp+A4h] [rbp-7Ch] BYREF
  int v20; // [rsp+A8h] [rbp-78h] BYREF
  int v21; // [rsp+ACh] [rbp-74h] BYREF
  int v22; // [rsp+B0h] [rbp-70h] BYREF
  _DWORD v23[3]; // [rsp+B4h] [rbp-6Ch] BYREF
  __int128 v24; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v25; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v29; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v30; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v31; // [rsp+100h] [rbp-20h] BYREF
  __int64 v32; // [rsp+108h] [rbp-18h] BYREF
  __int64 v33; // [rsp+110h] [rbp-10h] BYREF
  __int64 v34; // [rsp+118h] [rbp-8h] BYREF
  void *v35[4]; // [rsp+120h] [rbp+0h] BYREF
  void *v36; // [rsp+140h] [rbp+20h] BYREF
  void *v37[6]; // [rsp+150h] [rbp+30h] BYREF
  void *v38[8]; // [rsp+180h] [rbp+60h] BYREF
  int v39; // [rsp+1C0h] [rbp+A0h]
  __int64 v40; // [rsp+1C8h] [rbp+A8h]
  unsigned __int8 v41; // [rsp+1D0h] [rbp+B0h]
  unsigned __int8 v42; // [rsp+1D1h] [rbp+B1h]
  int v43; // [rsp+1D4h] [rbp+B4h]
  void *v44; // [rsp+1D8h] [rbp+B8h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61127915>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61127915>::GetImpl'::`2'::impl) )
  {
    v24 = (__int128)*a3;
    v16 = (__int64 *)`FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying_'::`5'::ItemsViewDisplayTraceContext::ItemsViewDisplayTraceContext(
                       (__int64)v35,
                       a2,
                       &v24,
                       (const char *)a4,
                       a5,
                       a6);
    v17 = (__int64 *)_lambda_9b6382a66843db6d9696c54c4d76b3e2_::_lambda_9b6382a66843db6d9696c54c4d76b3e2_(v37, v16);
    FileExplorerTelemetryCommon::TraceDeferred<_lambda_9b6382a66843db6d9696c54c4d76b3e2_>(v17);
    _lambda_9b6382a66843db6d9696c54c4d76b3e2_::~_lambda_9b6382a66843db6d9696c54c4d76b3e2_(v37);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v36);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      v35,
      0LL);
  }
  else
  {
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v24, v9);
    BYTE8(v24) = 0;
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v24);
    if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v11, a2, (unsigned __int16 **)v10) >= 0 )
    {
      PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
        (PiiSafeShellitemParsingNameProperties *)v38,
        (unsigned __int16 **)&v24,
        a2,
        v12);
      v14 = FileExplorerLogging::Provider(v13);
      if ( *(_DWORD *)v14 > 5u
        && (*((_QWORD *)v14 + 2) & 0x400000000000LL) != 0
        && (*((_QWORD *)v14 + 3) & 0x400000000000LL) == *((_QWORD *)v14 + 3) )
      {
        v25 = (__int64)a5;
        v18 = a6;
        v19 = a4;
        v26 = (__int64)a3;
        v20 = v42;
        v21 = v41;
        v22 = v39;
        v27 = (__int64)v38[5];
        v28 = (__int64)v38[4];
        v29 = v40;
        v30 = (__int64)v38[3];
        v23[0] = v43;
        v31 = (__int64)v38[2];
        v32 = (__int64)v38[1];
        v33 = (__int64)v38[0];
        v34 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          (__int64)v14,
          (unsigned __int8 *)dword_18069FC68,
          (__int64)v14,
          v15,
          (__int64)&v34,
          (__int64)&v33,
          (__int64)&v32,
          (const WCHAR **)&v31,
          (__int64)v23,
          (const WCHAR **)&v30,
          (__int64)&v29,
          (const WCHAR **)&v28,
          (const WCHAR **)&v27,
          (__int64)&v22,
          (__int64)&v21,
          (__int64)&v20,
          &v26,
          (__int64)&v19,
          (__int64)&v18,
          (const char **)&v25);
      }
      PathPiiProperties::~PathPiiProperties(&v44);
      PathProperties::~PathProperties(v38);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
  }
}
