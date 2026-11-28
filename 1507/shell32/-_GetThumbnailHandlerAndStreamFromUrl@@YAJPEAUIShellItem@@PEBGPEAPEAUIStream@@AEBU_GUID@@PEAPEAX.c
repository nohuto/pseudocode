/*
 * XREFs of ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CC6A0
 * Callers:
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18008BA80 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1803CBD70 (-Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     BindCtx_AddObjectParam @ 0x18004958C (BindCtx_AddObjectParam.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetThumbnailHandlerAndStreamFromUrl(
        struct IUnknown *a1,
        PCWSTR pszPath,
        struct IStream **a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v8; // ebx
  void *v9; // rdi
  LPBC ppbc; // [rsp+30h] [rbp-30h] BYREF
  BOOL v12[2]; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  IUri *ppURI; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  ppbc = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppbc);
  v8 = CreateBindCtx(0, &ppbc);
  if ( v8 >= 0 )
  {
    ppURI = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppURI);
    if ( CreateUri(pszPath, 4u, 0LL, &ppURI) < 0 )
      v8 = BindCtx_AddObjectParam((CThreadBindCtx *)ppbc, L"Root For Relative Parse", a1);
    if ( v8 >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
      v8 = SHCreateItemFromParsingName(pszPath, ppbc, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
      if ( v8 >= 0 )
      {
        *(_QWORD *)v12 = 0LL;
        v9 = ppv;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v12);
        v8 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, GUID *, BOOL *))(*(_QWORD *)v9 + 24LL))(
               v9,
               0LL,
               &CLSID_LocalCopyHelper,
               &GUID_d5ab5937_4a2a_4c16_85b3_56bbed37487b,
               v12);
        if ( v8 >= 0 )
          v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, struct IStream **, GUID *, void **))(**(_QWORD **)v12 + 32LL))(
                 *(_QWORD *)v12,
                 0LL,
                 &BHID_ThumbnailHandler,
                 a3,
                 &GUID_e357fccd_a995_4576_b01f_234630154e96,
                 a5);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v12);
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppURI);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppbc);
  return (unsigned int)v8;
}
