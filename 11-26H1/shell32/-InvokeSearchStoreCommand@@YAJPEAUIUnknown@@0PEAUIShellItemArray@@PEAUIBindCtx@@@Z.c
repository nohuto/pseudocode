/*
 * XREFs of ?InvokeSearchStoreCommand@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180302F20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180140864 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$OpenWithMenuInvokeActivity@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@HAEAY00$$CBG_N@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAHAEAY00$$CBG$$QEA_N@Z @ 0x1802FBCAC (--$OpenWithMenuInvokeActivity@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     OpenStoreQueryByExtension @ 0x1803F0C24 (OpenStoreQueryByExtension.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InvokeSearchStoreCommand(
        struct IUnknown *a1,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  int ItemAt; // ebx
  void *v7; // rdi
  __int64 (__fastcall *v8)(void *, const PROPERTYKEY *, _WORD **); // rbx
  __int64 v9; // r8
  char v11[4]; // [rsp+20h] [rbp-30h] BYREF
  int v12; // [rsp+24h] [rbp-2Ch] BYREF
  void *v13; // [rsp+28h] [rbp-28h] BYREF
  _WORD *v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]

  ItemAt = -2147467259;
  if ( a3 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    ItemAt = IShellItemArray_GetItemAt(a3, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v13);
    if ( ItemAt >= 0 )
    {
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v7 = v13;
      v8 = *(__int64 (__fastcall **)(void *, const PROPERTYKEY *, _WORD **))(*(_QWORD *)v13 + 136LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v14);
      v15 = -1LL;
      v16 = -1LL;
      ItemAt = v8(v7, &PKEY_ItemType, &v14);
      if ( ItemAt >= 0 )
      {
        if ( *v14 == 46 )
        {
          ItemAt = OpenStoreQueryByExtension(a2, v13);
          v11[0] = 0;
          v12 = 1;
          OpenWithTelemetry::OpenWithMenuInvokeActivity<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,int,unsigned short const (&)[1],bool>(
            (__int64 *)&v14,
            &v12,
            v9,
            v11);
        }
        else
        {
          ItemAt = -2147467259;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  return (unsigned int)ItemAt;
}
