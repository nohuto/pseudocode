/*
 * XREFs of ?ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x1803CC4B8
 * Callers:
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18008BA80 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ConvertMSUriToFileUri@@YAJPEAUIPropertyStore@@PEAUIUri@@PEAGPEAPEAU2@@Z @ 0x1803CB5F8 (-ConvertMSUriToFileUri@@YAJPEAUIPropertyStore@@PEAUIUri@@PEAGPEAPEAU2@@Z.c)
 *     ?ConvertUriToPath@@YAJPEAUIUri@@PEAPEAG@Z @ 0x1803CB8A4 (-ConvertUriToPath@@YAJPEAUIUri@@PEAPEAG@Z.c)
 */

__int64 __fastcall ValidateThumbnailUrl(struct IPropertyStore *a1, LPCWSTR pwzURI, char **a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  LPCWCH lpString2; // [rsp+20h] [rbp-60h]
  IUri *ppURI; // [rsp+50h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-28h] BYREF
  int v14; // [rsp+60h] [rbp-20h] BYREF
  struct IUri *v15; // [rsp+68h] [rbp-18h] BYREF

  *a3 = 0LL;
  ppURI = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppURI);
  v6 = CreateUri(pwzURI, 0x14B84u, 0LL, &ppURI);
  if ( v6 >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(IUri *, int *))ppURI->lpVtbl[8].QueryInterface)(ppURI, &v14);
    if ( v6 >= 0 )
    {
      if ( v14 == 11 || v14 == 2 )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( pwzURI[v9] );
        v6 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, pwzURI, v9, (__int64)lpString2, a3);
      }
      else
      {
        lpString1 = 0LL;
        v6 = ((__int64 (__fastcall *)(IUri *, LPCWCH *))ppURI->lpVtbl[6].AddRef)(ppURI, &lpString1);
        if ( v6 >= 0 )
        {
          if ( CompareStringEx(&pvParam, 1u, lpString1, -1, L"ms-appdata", -1, 0LL, 0LL, 0LL) == 2
            || CompareStringEx(&pvParam, 1u, lpString1, -1, L"ms-appx", -1, 0LL, 0LL, 0LL) == 2 )
          {
            v15 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
            v6 = ConvertMSUriToFileUri(a1, ppURI, (unsigned __int16 *)lpString1, &v15);
            if ( v6 >= 0 )
              v6 = ConvertUriToPath(v15, a3);
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
          }
          else
          {
            v6 = -2147024809;
          }
        }
        SysFreeString((BSTR)lpString1);
      }
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppURI);
  return (unsigned int)v6;
}
