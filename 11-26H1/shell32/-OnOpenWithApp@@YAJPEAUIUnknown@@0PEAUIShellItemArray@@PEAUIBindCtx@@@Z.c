/*
 * XREFs of ?OnOpenWithApp@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180303CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1800870B4 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180140864 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$OpenWithMenuInvokeActivity@PEBGHPEAG_N@OpenWithTelemetry@@SAX$$QEAPEBG$$QEAH$$QEAPEAG$$QEA_N@Z @ 0x1802FBD7C (--$OpenWithMenuInvokeActivity@PEBGHPEAG_N@OpenWithTelemetry@@SAX$$QEAPEBG$$QEAH$$QEAPEAG$$QEA_N@.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x180305314 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 *     TryUpdateOpenWithLRU$_ResumeCoro$1 @ 0x180305970 (TryUpdateOpenWithLRU$_ResumeCoro$1.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_STP_CAPS@@@details@wil@@QEAA_NXZ @ 0x18030B338 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_STP_CAPS@@@details@wil@@QEAA_NXZ.c)
 *     ?TryGetProgIdFromHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x1803F065C (-TryGetProgIdFromHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall OnOpenWithApp(
        struct IUnknown *a1,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  HRESULT Site; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 v10; // r8
  __int64 v11; // r8
  struct IShellItemArray *v12; // rdi
  HRESULT (__stdcall *BindToHandler)(IShellItemArray *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  void *v14; // rdi
  int (__fastcall *v15)(void *, const PROPERTYKEY *, __int64 *); // rbx
  void **v16; // rax
  void *v17; // rdi
  IUnknown *v18; // rsi
  _QWORD *v19; // rax
  char v21[4]; // [rsp+30h] [rbp-59h] BYREF
  int v22; // [rsp+34h] [rbp-55h] BYREF
  _QWORD *v23; // [rsp+38h] [rbp-51h] BYREF
  __int64 v24; // [rsp+40h] [rbp-49h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-41h] BYREF
  void *v26; // [rsp+50h] [rbp-39h] BYREF
  struct IShellItemArray *v27; // [rsp+58h] [rbp-31h] BYREF
  void *ppv; // [rsp+60h] [rbp-29h] BYREF
  __int64 v29; // [rsp+68h] [rbp-21h] BYREF
  __int64 v30; // [rsp+70h] [rbp-19h] BYREF
  __int64 v31; // [rsp+78h] [rbp-11h] BYREF
  __int64 v32; // [rsp+80h] [rbp-9h]
  __int64 v33; // [rsp+88h] [rbp-1h]

  Site = -2147467259;
  if ( a3 )
  {
    punk = 0LL;
    QueryInterface = a1->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    Site = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))QueryInterface)(
             a1,
             &GUID_f04061ac_1659_4a3f_a954_775aa57fc083,
             &punk);
    if ( Site >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Site = IUnknown_GetSite(a2, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
      if ( Site >= 0 )
      {
        v27 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        Site = SHCopyItemArrayConvertLinksToTargets(a3, ppv, v10, 1LL, &v27);
        Fire_ExplorerTelemetryFromSiteWithShellItemArray((__int64)ppv, 0x4060u, v11, v27);
        if ( Site >= 0 )
        {
          v29 = 0LL;
          v12 = v27;
          BindToHandler = v27->lpVtbl->BindToHandler;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
          Site = ((__int64 (__fastcall *)(struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, __int64 *))BindToHandler)(
                   v12,
                   a4,
                   &BHID_DataObject,
                   &GUID_0000010e_0000_0000_c000_000000000046,
                   &v29);
          if ( Site >= 0 )
          {
            IUnknown_SetSite(punk, a2);
            v26 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
            if ( (int)IShellItemArray_GetItemAt(a3, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v26) >= 0 )
            {
              v31 = 0LL;
              v32 = 0LL;
              v33 = 0LL;
              v14 = v26;
              v15 = *(int (__fastcall **)(void *, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v26 + 136LL);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v31);
              v32 = -1LL;
              v33 = -1LL;
              if ( v15(v14, &PKEY_ItemType, &v31) >= 0 )
              {
                v30 = 0LL;
                v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v30);
                TryGetProgIdFromHandler((struct IAssocHandler *)punk, (unsigned __int16 **)v16);
                v21[0] = 0;
                v24 = v30;
                v22 = 2;
                v23 = (_QWORD *)v31;
                OpenWithTelemetry::OpenWithMenuInvokeActivity<unsigned short const *,int,unsigned short *,bool>(
                  (__int64 *)&v23,
                  &v22,
                  &v24,
                  v21);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v30);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v31);
            }
            Site = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[2].Release)(punk, v29);
            IUnknown_SetSite(punk, 0LL);
            if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_STP_CAPS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_STP_CAPS>::GetImpl'::`2'::impl) )
            {
              v17 = v26;
              if ( v26 )
              {
                v18 = punk;
                if ( punk )
                {
                  v19 = operator new(0x120uLL);
                  v23 = v19;
                  v19[33] = v17;
                  v19[34] = v18;
                  *v19 = TryUpdateOpenWithLRU__ResumeCoro_1;
                  *((_DWORD *)v19 + 2) = 65538;
                  *((_BYTE *)v19 + 256) = 0;
                  TryUpdateOpenWithLRU__ResumeCoro_1(v19);
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
  return (unsigned int)Site;
}
