/*
 * XREFs of ?FromProcessThread@PinRequestContext@@SA?AV?$shared_ptr@VPinRequestContext@@@std@@PEAXK@Z
 * Callers:
 *     ?GetPinRequestContext@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$tuple@V?$shared_ptr@VPinRequestContext@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@AEBUhstring@6@_NAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 * Callees:
 *     ??$make_shared@VPinRequestContext@@$$V@std@@YA?AV?$shared_ptr@VPinRequestContext@@@0@XZ
 *     ??$QueryFullProcessImageNameW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEAXKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ??$RequestContextCreatedFromProcessThread@KAEAKPEBGPEBGPEBGPEBG@PinManagerTelemetry@@SAX$$QEAKAEAK$$QEAPEBG222@Z
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?TryGetProcessPackageAppId@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@Z
 *     ?TryGetProcessWeakAppId@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@Z
 *     ?UpdateRequestorBestAvailableAppId@PinRequestContext@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
const WCHAR *__fastcall PinRequestContext::FromProcessThread(const WCHAR *a1, void *a2, int a3)
{
  __int64 v5; // rdx
  void **ProcessPackageAppId; // rax
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rdx
  void **v10; // rax
  __int64 v11; // rdx
  void **ProcessWeakAppId; // rax
  unsigned __int64 *v13; // r8
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  void *v16; // [rsp+38h] [rbp-38h] BYREF
  int v17; // [rsp+40h] [rbp-30h]
  const WCHAR *v18; // [rsp+48h] [rbp-28h] BYREF
  const WCHAR *v19; // [rsp+50h] [rbp-20h] BYREF
  const WCHAR *v20; // [rsp+58h] [rbp-18h] BYREF
  int v21; // [rsp+60h] [rbp-10h] BYREF

  v18 = a1;
  v21 = a3;
  *(_OWORD *)a1 = 0LL;
  std::make_shared<PinRequestContext,>((__int64)a1);
  v17 = 1;
  v16 = 0LL;
  if ( (int)wil::QueryFullProcessImageNameW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
              (__int64)a2,
              v5,
              (__int64)&v16) < 0 )
  {
    pv = 0LL;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v16);
  }
  else
  {
    pv = v16;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)(*(_QWORD *)a1 + 32LL),
    &pv);
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  ProcessPackageAppId = (void **)TryGetProcessPackageAppId((WCHAR *)&pv, a2);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    *(void ***)a1,
    ProcessPackageAppId);
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  v9 = *(_QWORD *)a1;
  if ( !**(_QWORD **)a1 )
  {
    v10 = (void **)Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&pv);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)(v11 + 8),
      v10);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    ProcessWeakAppId = TryGetProcessWeakAppId(&pv, a2);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)(*(_QWORD *)a1 + 16LL),
      ProcessWeakAppId);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
  }
  PinRequestContext::UpdateRequestorBestAvailableAppId(*(PinRequestContext **)a1, v9, v7, v8);
  v13 = *(unsigned __int64 **)a1;
  pv = (LPVOID)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) != 0LL));
  v19 = (const WCHAR *)(v13[2] & -(__int64)(v13[2] != 0));
  v20 = (const WCHAR *)(*v13 & ((unsigned __int128)-(__int128)*v13 >> 64));
  v18 = (const WCHAR *)(v13[4] & ((unsigned __int128)-(__int128)v13[4] >> 64));
  LODWORD(v16) = GetProcessId(a2);
  PinManagerTelemetry::RequestContextCreatedFromProcessThread<unsigned long,unsigned long &,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *>(
    (int *)&v16,
    &v21,
    &v18,
    &v20,
    &v19,
    (const WCHAR **)&pv);
  return a1;
}
