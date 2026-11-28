/*
 * XREFs of ??R_lambda_58261a43226b319b3757d1c8e98dea4c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x1802DBC80
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_d1c178a61451b47b8d9b8d41f096ae4c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802E21B0 (-Run@-$CTaskWrapper@V_lambda_d1c178a61451b47b8d9b8d41f096ae4c_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U3@U2@U?$_tlgWrapperByVal@$03@@U2@U3@U2@U2@U3@U3@U2@U4@U2@U3@U2@U4@U4@U4@U4@U4@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@54AEBU?$_tlgWrapperByVal@$03@@4544554645466666AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x180001E64 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@U3@U2@U-$_tlgWrapperByVal@$0.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x180051820 (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x180052C34 (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z @ 0x180052E54 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18007163C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??1PiiSafeShellitemParsingNameProperties@@QEAA@XZ @ 0x1800AAD20 (--1PiiSafeShellitemParsingNameProperties@@QEAA@XZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall _lambda_58261a43226b319b3757d1c8e98dea4c_::operator()(__int64 a1, const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rdx
  void *v4; // rdi
  void (__fastcall *v5)(void *, __int64, void **); // rbx
  void **v6; // rax
  struct IShellItem *v7; // rdi
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  void **v9; // rax
  __int64 v10; // rcx
  const struct _tlgProvider_t *v11; // rax
  int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // [rsp+E0h] [rbp-80h] BYREF
  int v16; // [rsp+E4h] [rbp-7Ch] BYREF
  int v17; // [rsp+E8h] [rbp-78h] BYREF
  int v18; // [rsp+ECh] [rbp-74h] BYREF
  int v19; // [rsp+F0h] [rbp-70h] BYREF
  int v20; // [rsp+F4h] [rbp-6Ch] BYREF
  int v21; // [rsp+F8h] [rbp-68h] BYREF
  void *v22; // [rsp+100h] [rbp-60h] BYREF
  char v23; // [rsp+108h] [rbp-58h]
  void *v24; // [rsp+110h] [rbp-50h] BYREF
  char v25; // [rsp+118h] [rbp-48h]
  __int64 v26; // [rsp+120h] [rbp-40h] BYREF
  __int64 v27; // [rsp+128h] [rbp-38h] BYREF
  __int64 v28; // [rsp+130h] [rbp-30h] BYREF
  __int64 v29; // [rsp+138h] [rbp-28h] BYREF
  __int64 v30; // [rsp+140h] [rbp-20h] BYREF
  __int64 v31; // [rsp+148h] [rbp-18h] BYREF
  __int64 v32; // [rsp+150h] [rbp-10h] BYREF
  __int64 v33; // [rsp+158h] [rbp-8h] BYREF
  __int64 v34; // [rsp+160h] [rbp+0h] BYREF
  __int64 v35; // [rsp+168h] [rbp+8h] BYREF
  __int64 v36; // [rsp+170h] [rbp+10h] BYREF
  __int64 v37; // [rsp+178h] [rbp+18h] BYREF
  __int64 v38; // [rsp+180h] [rbp+20h] BYREF
  __int64 v39; // [rsp+188h] [rbp+28h] BYREF
  __int64 v40; // [rsp+190h] [rbp+30h] BYREF
  __int64 v41; // [rsp+198h] [rbp+38h] BYREF
  struct IShellItem *v42; // [rsp+1A0h] [rbp+40h] BYREF
  void *ppv; // [rsp+1A8h] [rbp+48h] BYREF
  _QWORD v44[10]; // [rsp+1B0h] [rbp+50h] BYREF
  int v45; // [rsp+204h] [rbp+A4h]
  _QWORD v46[10]; // [rsp+230h] [rbp+D0h] BYREF
  int v47; // [rsp+284h] [rbp+124h]

  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v24, a2);
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v22, v3);
  ppv = 0LL;
  v42 = 0LL;
  if ( *(_QWORD *)a1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      v4 = ppv;
      v5 = *(void (__fastcall **)(void *, __int64, void **))(*(_QWORD *)ppv + 40LL);
      v25 = 0;
      v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v24);
      v5(v4, 2147647488LL, v6);
    }
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 8), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v42) >= 0 )
    {
      v7 = v42;
      GetDisplayName = v42->lpVtbl->GetDisplayName;
      v23 = 0;
      v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v22);
      ((void (__fastcall *)(struct IShellItem *, __int64, void **))GetDisplayName)(v7, 2147647488LL, v9);
    }
  }
  PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
    (PiiSafeShellitemParsingNameProperties *)v46,
    (const struct PiiSafeShellitemParsingName *)&v24,
    (struct IShellItem *)ppv);
  PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
    (PiiSafeShellitemParsingNameProperties *)v44,
    (const struct PiiSafeShellitemParsingName *)&v22,
    v42);
  v11 = FileExplorerLogging::Provider(v10);
  v12 = (int)v11;
  if ( *(_DWORD *)v11 > 5u && tlgKeywordOn((__int64)v11, 0x400000000000LL) )
  {
    v26 = a1 + 44;
    v15 = *(_DWORD *)(a1 + 40);
    v16 = *(_DWORD *)(a1 + 32);
    v17 = *(_DWORD *)(a1 + 36);
    v18 = *(_DWORD *)(a1 + 28);
    v19 = *(_DWORD *)(a1 + 24);
    v27 = v44[4];
    v28 = v44[9];
    v29 = v44[3];
    v20 = v45;
    v30 = v44[2];
    v31 = v44[1];
    v32 = v44[0];
    v33 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v22);
    v34 = v46[4];
    v35 = v46[9];
    v36 = v46[3];
    v21 = v47;
    v37 = v46[2];
    v38 = v46[1];
    v39 = v46[0];
    v40 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v24);
    v41 = *(_QWORD *)(a1 + 16);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
      v12,
      (int)&dword_1806994F5,
      v13,
      v14,
      (const char **)&v41,
      (const WCHAR **)&v40,
      (__int64)&v39,
      (__int64)&v38,
      (const WCHAR **)&v37,
      (__int64)&v21,
      (const WCHAR **)&v36,
      (__int64)&v35,
      (const WCHAR **)&v34,
      (const WCHAR **)&v33,
      (__int64)&v32,
      (__int64)&v31,
      (const WCHAR **)&v30,
      (__int64)&v20,
      (const WCHAR **)&v29,
      (__int64)&v28,
      (const WCHAR **)&v27,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v15,
      &v26);
  }
  PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties((PiiSafeShellitemParsingNameProperties *)v44);
  PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties((PiiSafeShellitemParsingNameProperties *)v46);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v22);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v24);
}
