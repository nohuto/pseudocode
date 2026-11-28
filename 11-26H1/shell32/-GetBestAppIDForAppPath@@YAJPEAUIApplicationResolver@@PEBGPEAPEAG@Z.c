/*
 * XREFs of ?GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z @ 0x18030D484
 * Callers:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x1801400E8 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetBestAppIDForAppPath(
        struct IApplicationResolver *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  HRESULT v6; // ebx
  HRESULT v7; // eax
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  LPVOID v10; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IApplicationResolver *, const unsigned __int16 *, _QWORD, unsigned __int16 **))(*(_QWORD *)a1 + 72LL))(
         a1,
         a2,
         0LL,
         a3);
  if ( v6 < 0 )
  {
    ppv = 0LL;
    v6 = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(struct IApplicationResolver *, void *))(*(_QWORD *)a1 + 80LL))(a1, ppv);
      if ( v6 >= 0 )
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        v7 = CoCreateInstance(&rclsid, 0LL, 3u, &GUID_6c6c33ee_f1d4_1bdd_601d_0fa334303bc2, &v10);
        v6 = v7;
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE7,
            (int)"shell\\shell32\\appresolverexports.cpp",
            (const char *)(unsigned int)v7);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
          return (unsigned int)v6;
        }
        v6 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, _QWORD, unsigned __int16 **))(*(_QWORD *)v10 + 24LL))(
               v10,
               a2,
               0LL,
               0LL,
               a3);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v6;
}
