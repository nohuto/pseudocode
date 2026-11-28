/*
 * XREFs of ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F2BC4
 * Callers:
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1800922E8 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180391C50 (-Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     BindCtx_AddObjectParam_7 @ 0x18039171C (BindCtx_AddObjectParam_7.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _GetThumbnailHandlerAndStreamFromUrl(
        struct IShellItem *a1,
        const unsigned __int16 *a2,
        struct IStream **a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v8; // ebx
  __int64 v9; // rdx
  void *v10; // rdi
  __int64 (__fastcall *v11)(void *, _QWORD, GUID *, GUID *, __int64 *); // rbx
  LPBC v12; // rcx
  LPBC ppbc; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  IUri *ppURI; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  *a5 = 0LL;
  ppbc = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
  v8 = CreateBindCtx(0, &ppbc);
  if ( v8 >= 0 )
  {
    ppURI = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppURI);
    if ( CreateUri(a2, 4u, 0LL, &ppURI) >= 0 || (v8 = BindCtx_AddObjectParam_7(ppbc, v9, a1), v8 >= 0) )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v8 = SHCreateItemFromParsingName(a2, ppbc, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
      if ( v8 >= 0 )
      {
        v15 = 0LL;
        v10 = ppv;
        v11 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        v8 = v11(v10, 0LL, &GUID_021003e9_aac0_4975_979f_14b5d4e717f8, &GUID_d5ab5937_4a2a_4c16_85b3_56bbed37487b, &v15);
        if ( v8 >= 0 )
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, struct IStream **, GUID *, void **))(*(_QWORD *)v15 + 32LL))(
                 v15,
                 0LL,
                 &BHID_ThumbnailHandler,
                 a3,
                 &GUID_e357fccd_a995_4576_b01f_234630154e96,
                 a5);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppURI);
  }
  v12 = ppbc;
  if ( ppbc )
  {
    ppbc = 0LL;
    ((void (__fastcall *)(LPBC))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)v8;
}
