/*
 * XREFs of ?ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x1803924B0
 * Callers:
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1800922E8 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ConvertMSUriToFileUri@@YAJPEAUIPropertyStore@@PEAUIUri@@PEAGPEAPEAU2@@Z @ 0x1803917A0 (-ConvertMSUriToFileUri@@YAJPEAUIPropertyStore@@PEAUIUri@@PEAGPEAPEAU2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ValidateThumbnailUrl(struct IPropertyStore *a1, LPCWSTR pwzURI, unsigned __int16 **a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct IUri *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v13; // [rsp+50h] [rbp-30h] BYREF
  IUri *ppURI; // [rsp+58h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+60h] [rbp-20h] BYREF
  struct IUri *v16; // [rsp+68h] [rbp-18h] BYREF
  BSTR bstrString; // [rsp+70h] [rbp-10h] BYREF

  *a3 = 0LL;
  ppURI = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppURI);
  v6 = CreateUri(pwzURI, 0x14B84u, 0LL, &ppURI);
  if ( v6 >= 0 )
  {
    v13 = 0;
    v6 = ((__int64 (__fastcall *)(IUri *, int *))ppURI->lpVtbl[8].QueryInterface)(ppURI, &v13);
    if ( v6 >= 0 )
    {
      if ( v13 == 11 || v13 == 2 )
      {
        v6 = _AllocString<CTCoAllocPolicy>(v8, v7, pwzURI, a3);
      }
      else
      {
        lpString1 = 0LL;
        v6 = ((__int64 (__fastcall *)(IUri *, LPCWCH *))ppURI->lpVtbl[6].AddRef)(ppURI, &lpString1);
        if ( v6 >= 0 )
        {
          if ( CompareStringEx(&pszStart, 1u, lpString1, -1, L"ms-appdata", -1, 0LL, 0LL, 0LL) == 2
            || CompareStringEx(&pszStart, 1u, lpString1, -1, L"ms-appx", -1, 0LL, 0LL, 0LL) == 2 )
          {
            v16 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
            v6 = ConvertMSUriToFileUri(a1, ppURI, (unsigned __int16 *)lpString1, &v16);
            if ( v6 >= 0 )
            {
              v9 = v16;
              *a3 = 0LL;
              bstrString = 0LL;
              v6 = ((__int64 (__fastcall *)(struct IUri *, BSTR *))v9->lpVtbl[2].AddRef)(v9, &bstrString);
              if ( v6 >= 0 )
                v6 = _AllocString<CTCoAllocPolicy>(v11, v10, bstrString, a3);
              SysFreeString(bstrString);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppURI);
  return (unsigned int)v6;
}
