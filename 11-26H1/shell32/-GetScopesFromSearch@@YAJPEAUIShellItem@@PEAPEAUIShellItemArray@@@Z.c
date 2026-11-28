/*
 * XREFs of ?GetScopesFromSearch@@YAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x180069FC4
 * Callers:
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180069E7C (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18006A268 (-GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall GetScopesFromSearch(struct IShellItem *a1, struct IShellItemArray **a2)
{
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  HRESULT ScopeFromUnknown; // ebx
  const struct _GUID *v6; // rdx
  void *v7; // rcx
  struct IUnknown *v8; // rcx
  void *v10; // rdi
  __int64 (__fastcall *v11)(void *, _QWORD, GUID *, __int64 *); // rbx
  unsigned int v12; // esi
  LPVOID v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, _QWORD, GUID *, __int64 *); // rbx
  __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, GUID *, __int64 *); // rbx
  __int64 v20; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v22; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-28h] BYREF
  __int64 v25; // [rsp+50h] [rbp-20h] BYREF
  void *v26; // [rsp+58h] [rbp-18h] BYREF
  struct IUnknown *v27; // [rsp+60h] [rbp-10h] BYREF

  *a2 = 0LL;
  v27 = 0LL;
  BindToHandler = a1->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  ScopeFromUnknown = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IUnknown **))BindToHandler)(
                       a1,
                       0LL,
                       &BHID_SFObject,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       &v27);
  if ( ScopeFromUnknown >= 0 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    ScopeFromUnknown = GetScopeFromUnknown(v27, v6, &v26);
    if ( ScopeFromUnknown >= 0 )
    {
      v22 = 0LL;
      v10 = v26;
      v11 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v26 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      ScopeFromUnknown = v11(v10, 0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v22);
      if ( ScopeFromUnknown >= 0 )
      {
        v23 = 0;
        ScopeFromUnknown = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 24LL))(v22, &v23);
        if ( ScopeFromUnknown >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          ScopeFromUnknown = CoCreateInstance(
                               &GUID_cdc82860_468d_4d4e_b7e7_c298ff23ab2c,
                               0LL,
                               1u,
                               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                               &ppv);
          v12 = 0;
          if ( ScopeFromUnknown >= 0 )
          {
            while ( v12 < v23 )
            {
              v25 = 0LL;
              v15 = v22;
              v16 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v22 + 32LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
              ScopeFromUnknown = v16(v15, v12, &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0, &v25);
              if ( ScopeFromUnknown >= 0 )
              {
                v24 = 0LL;
                v18 = v25;
                v19 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v25 + 120LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
                ScopeFromUnknown = v19(v18, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v24);
                if ( ScopeFromUnknown >= 0 )
                  ScopeFromUnknown = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v24);
                v20 = v24;
                if ( v24 )
                {
                  v24 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
                }
              }
              v17 = v25;
              if ( v25 )
              {
                v25 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
              }
              ++v12;
              if ( ScopeFromUnknown < 0 )
                goto LABEL_11;
            }
            ScopeFromUnknown = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))ppv)(
                                 ppv,
                                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                 a2);
          }
LABEL_11:
          v13 = ppv;
          if ( ppv )
          {
            ppv = 0LL;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
          }
        }
      }
      v14 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    v7 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  v8 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)ScopeFromUnknown;
}
