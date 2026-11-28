/*
 * XREFs of ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x18017129C
 * Callers:
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x1805BED54 (-ApplyExtraPrompts@@YAJXZ.c)
 *     UserAssocSetWindowsDefault @ 0x1805C11EC (UserAssocSetWindowsDefault.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800EBED4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x180171528 (-IsFileExt@@YAHPEBG@Z.c)
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z @ 0x1802445AC (-s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
int __fastcall CAssocHandler::s_AdjustPromptCount(const WCHAR *a1, const WCHAR *a2, __int64 a3, ASSOC_FILTER a4)
{
  int result; // eax
  IEnumAssocHandlers *v8; // rdi
  HRESULT (__stdcall *Next)(IEnumAssocHandlers *, ULONG, IAssocHandler **, ULONG *); // rbx
  int (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rdi
  int (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v14; // rdi
  int (__fastcall *v15)(__int64, _QWORD, void **); // rbx
  void **v16; // rax
  IEnumAssocHandlers *v17; // rcx
  unsigned int v18; // [rsp+28h] [rbp-D8h]
  unsigned int v19; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+40h] [rbp-C0h] BYREF
  int (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v24; // [rsp+58h] [rbp-A8h] BYREF
  PCWSTR psz1; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h]
  __int64 v27; // [rsp+70h] [rbp-90h]
  WCHAR Value[264]; // [rsp+80h] [rbp-80h] BYREF

  ppEnumHandler = 0LL;
  if ( (unsigned int)IsFileExt(a1) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppEnumHandler);
    result = SHAssocEnumHandlers(a1, a4, &ppEnumHandler);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppEnumHandler);
    result = SHAssocEnumHandlersForProtocolByApplicationInternal(
               a1,
               (unsigned int)a4,
               &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
               &ppEnumHandler);
  }
  if ( result >= 0 )
  {
    v22 = 0LL;
    while ( 1 )
    {
      v8 = ppEnumHandler;
      Next = ppEnumHandler->lpVtbl->Next;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, _QWORD))Next)(v8, 1LL, &v22) )
        break;
      psz1 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      if ( !a2
        || (v10 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v22,
            v11 = (*v22)[4],
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&psz1),
            v26 = -1LL,
            v27 = -1LL,
            ((int (__fastcall *)(int (__fastcall ***)(_QWORD, _QWORD, _QWORD), PCWSTR *))v11)(v10, &psz1) < 0)
        || !StrCmpIW(psz1, a2) )
      {
        v24 = 0LL;
        v23 = 0LL;
        v12 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v22;
        v13 = **v22;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v23);
        if ( v13(v12, &GUID_d5c0cdac_7a15_4f0a_87ba_2e7aaf19e0ec, &v23) >= 0 )
        {
          v14 = v23;
          v15 = *(int (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v23 + 32LL);
          v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v24);
          if ( v15(v14, 0LL, v16) >= 0 )
          {
            hKey = 0LL;
            v19 = 0;
            if ( (int)CAssocHandler::s_GetPromptCountAndKey(v24, a1, &v19, &hKey, Value, v18) >= 0 )
            {
              if ( v19 )
                SHRegSetDWORD(hKey, 0LL, Value, 0);
              RegCloseKey(hKey);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v23);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&psz1);
    }
    result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  }
  v17 = ppEnumHandler;
  if ( ppEnumHandler )
  {
    ppEnumHandler = 0LL;
    return ((__int64 (__fastcall *)(IEnumAssocHandlers *))v17->lpVtbl->Release)(v17);
  }
  return result;
}
