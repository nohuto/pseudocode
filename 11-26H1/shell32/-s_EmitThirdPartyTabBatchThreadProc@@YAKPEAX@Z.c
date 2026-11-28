/*
 * XREFs of ?s_EmitThirdPartyTabBatchThreadProc@@YAKPEAX@Z @ 0x180364C00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??$PropertySheetThirdPartyTab@AEAY0CH@GPEBGPEBGAEAPEBGAEBIAEAY0BA@$$CBG@PropertySheetTelemetry@@SAXAEAY0CH@G$$QEAPEBG1AEAPEBGAEBIAEAY0BA@$$CBG@Z @ 0x180362F90 (--$PropertySheetThirdPartyTab@AEAY0CH@GPEBGPEBGAEAPEBGAEBIAEAY0BA@$$CBG@PropertySheetTelemetry@@.c)
 *     ??1?$unique_ptr@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@U?$default_delete@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1803636B4 (--1-$unique_ptr@V-$vector@UPendingThirdPartyEmit@@V-$allocator@UPendingThirdPartyEmit@@@std@@@st.c)
 *     ?GetDllFileDescription@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18036424C (-GetDllFileDescription@@YAJPEBGAEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62374504@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180364A8C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62374504@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_EmitThirdPartyTabBatchThreadProc(_QWORD *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  const WCHAR *v4; // rbx
  LPWSTR FileNameW; // rax
  const WCHAR *v6; // rcx
  const WCHAR *v7; // rax
  const WCHAR *v9; // [rsp+30h] [rbp-59h] BYREF
  LPWSTR v10; // [rsp+38h] [rbp-51h] BYREF
  const WCHAR *v11; // [rsp+40h] [rbp-49h] BYREF
  const WCHAR *v12; // [rsp+48h] [rbp-41h] BYREF
  _QWORD *v13; // [rsp+50h] [rbp-39h] BYREF
  OLECHAR sz[40]; // [rsp+60h] [rbp-29h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62374504>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62374504>::GetImpl'::`2'::impl);
  v13 = a1;
  v2 = *a1;
  v3 = a1[1];
  if ( *a1 != v3 )
  {
    do
    {
      memset_0(sz, 0, 0x4EuLL);
      StringFromGUID2((const GUID *const)v2, sz, 39);
      v4 = &pszStart;
      if ( *(_QWORD *)(v2 + 16) )
        v4 = *(const WCHAR **)(v2 + 16);
      if ( *v4 )
        FileNameW = PathFindFileNameW(v4);
      else
        FileNameW = (LPWSTR)&pszStart;
      v10 = FileNameW;
      v9 = 0LL;
      GetDllFileDescription(v4, (void **)&v9);
      v6 = &pszStart;
      if ( v9 )
        v6 = v9;
      v11 = v6;
      v7 = &pszStart;
      if ( *(_QWORD *)(v2 + 24) )
        v7 = *(const WCHAR **)(v2 + 24);
      v12 = v7;
      PropertySheetTelemetry::PropertySheetThirdPartyTab<unsigned short (&)[39],unsigned short const *,unsigned short const *,unsigned short const * &,unsigned int const &,unsigned short const (&)[16]>(
        (__int64)sz,
        (__int64 *)&v12,
        (__int64 *)&v11,
        (__int64 *)&v10,
        (int *)(v2 + 32),
        v2 + 36);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v9);
      v2 += 72LL;
    }
    while ( v2 != v3 );
  }
  std::unique_ptr<std::vector<PendingThirdPartyEmit>>::~unique_ptr<std::vector<PendingThirdPartyEmit>>(&v13);
  return 0LL;
}
