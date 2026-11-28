/*
 * XREFs of ?_LoadManifestForPackage@CPackageInformation@@AEAAJPEBGPEAPEAUIXMLDOMDocument@@@Z @ 0x1803D4710
 * Callers:
 *     ?LoadPreinstallTilesFromPackagePath@CPackageInformation@@UEAAJPEBG0IPEAPEBG@Z @ 0x1803D26A0 (-LoadPreinstallTilesFromPackagePath@CPackageInformation@@UEAAJPEBG0IPEAPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE7C8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?InternalClear@CComVariant@ATL@@QEAAJXZ @ 0x1803D2330 (-InternalClear@CComVariant@ATL@@QEAAJXZ.c)
 */

__int64 __fastcall CPackageInformation::_LoadManifestForPackage(
        CPackageInformation *this,
        const unsigned __int16 *a2,
        struct IXMLDOMDocument **a3)
{
  HRESULT v5; // esi
  __int64 v6; // rax
  __int64 (__fastcall *v7)(LPVOID, VARIANTARG *, __int16 *); // rdi
  int v8; // eax
  int v9; // ebx
  int v10; // ebx
  VARIANTARG pvarg; // [rsp+30h] [rbp-49h] BYREF
  VARIANTARG v13; // [rsp+50h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-9h] BYREF
  __int16 v15; // [rsp+78h] [rbp-1h] BYREF
  IStream *ppstm; // [rsp+80h] [rbp+7h] BYREF
  PWSTR ppszPathOut; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+90h] [rbp+17h]
  __int64 v19; // [rsp+98h] [rbp+1Fh]

  *a3 = 0LL;
  ppszPathOut = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
  v18 = -1LL;
  v19 = -1LL;
  v5 = PathAllocCombine(a2, L"AppxManifest.xml", 0, &ppszPathOut);
  if ( v5 >= 0 )
  {
    ppstm = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppstm);
    if ( SHCreateStreamOnFileEx(ppszPathOut, 0, 0x80u, 0, 0LL, &ppstm) >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
      if ( CoCreateInstance(&CLSID_DOMDocument60, 0LL, 1u, &GUID_2933bf95_7b36_11d2_b20e_00c04f983e60, &ppv) >= 0 )
      {
        pvarg.vt = 13;
        pvarg.llVal = (LONGLONG)ppstm;
        v6 = *(_QWORD *)ppv;
        v13.pRecInfo = pvarg.pRecInfo;
        v7 = *(__int64 (__fastcall **)(LPVOID, VARIANTARG *, __int16 *))(v6 + 464);
        *(_OWORD *)&v13.vt = *(_OWORD *)&pvarg.vt;
        v8 = v7(ppv, &v13, &v15);
        if ( v8 == 1 || !v15 )
          v8 = -2147467259;
        if ( v8 >= 0 )
        {
          pvarg.vt = 0;
          ATL::CComVariant::InternalClear(&pvarg);
          pvarg.vt = 8;
          pvarg.llVal = (LONGLONG)SysAllocString(L"XPath");
          if ( !pvarg.llVal )
          {
            pvarg.vt = 10;
            pvarg.lVal = -2147024882;
          }
          v13 = pvarg;
          v9 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, VARIANTARG *))(*(_QWORD *)ppv + 640LL))(
                 ppv,
                 L"SelectionLanguage",
                 &v13);
          if ( pvarg.vt == 4095 )
            pvarg.vt = 8;
          VariantClear(&pvarg);
          if ( v9 >= 0 )
          {
            pvarg.vt = 0;
            ATL::CComVariant::InternalClear(&pvarg);
            pvarg.vt = 8;
            pvarg.llVal = (LONGLONG)SysAllocString(
                                      L"xmlns:m='http://schemas.microsoft.com/appx/2010/manifest' xmlns:wb='http://schemas"
                                       ".microsoft.com/appx/2013/manifest' xmlns:m2='http://schemas.microsoft.com/appx/20"
                                       "13/manifest' xmlns:m3='http://schemas.microsoft.com/appx/2014/manifest'");
            if ( !pvarg.llVal )
            {
              pvarg.lVal = -2147024882;
              pvarg.vt = 10;
            }
            v13 = pvarg;
            v10 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, VARIANTARG *))(*(_QWORD *)ppv + 640LL))(
                    ppv,
                    L"SelectionNamespaces",
                    &v13);
            if ( pvarg.vt == 4095 )
              pvarg.vt = 8;
            VariantClear(&pvarg);
            if ( v10 >= 0 )
              (**(void (__fastcall ***)(LPVOID, GUID *, struct IXMLDOMDocument **))ppv)(
                ppv,
                &GUID_2933bf81_7b36_11d2_b20e_00c04f983e60,
                a3);
          }
        }
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppstm);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
  return (unsigned int)v5;
}
