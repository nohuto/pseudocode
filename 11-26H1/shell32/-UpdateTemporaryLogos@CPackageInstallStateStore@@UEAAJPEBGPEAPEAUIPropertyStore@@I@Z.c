/*
 * XREFs of ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z @ 0x180390860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1800EB770 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1801ABC44 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?InitFromMemory@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ @ 0x18031C448 (-InitFromMemory@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ.c)
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x18038FD6C (-GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z.c)
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x180390690 (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x180390A90 (-_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindow.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPackageInstallStateStore::UpdateTemporaryLogos(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        struct IPropertyStore **a3,
        unsigned int a4)
{
  int TemporaryFolderForPackage; // ebx
  void *v8; // rcx
  _QWORD *v9; // r14
  __int64 v10; // rbx
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 i; // rdi
  __int64 v14; // rcx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h]
  __int64 v19; // [rsp+48h] [rbp-18h]
  struct IPropertyStore *ppv; // [rsp+50h] [rbp-10h] BYREF

  TemporaryFolderForPackage = 0;
  if ( (unsigned int)CPackageInstallStateStore::_GetCurrentInstallationState(this, a2, a2) == 7 )
  {
    pv = 0LL;
    ppv = 0LL;
    TemporaryFolderForPackage = ULongLongMult(a4, 8uLL, (unsigned __int64 *)&ppv);
    if ( TemporaryFolderForPackage >= 0 )
    {
      TemporaryFolderForPackage = CTCoAllocPolicy::Alloc(v8, 1, (SIZE_T)ppv, &pv);
      if ( TemporaryFolderForPackage >= 0 )
      {
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v17);
        v18 = -1LL;
        v19 = -1LL;
        TemporaryFolderForPackage = GetTemporaryFolderForPackage(a2, &v17);
        v9 = pv;
        if ( TemporaryFolderForPackage >= 0 )
        {
          if ( a4 )
          {
            v10 = 0LL;
            v11 = a4;
            do
            {
              ppv = 0LL;
              v9[v10] = a3[v10];
              if ( CPropertyStoreHelperBase<IPropertyStore>::InitFromMemory((void **)&ppv) >= 0
                && (int)SHCopyPropertyStore(ppv, a3[v10]) >= 0
                && (int)CPackageInstallStateStore::_CreateTemporaryImages(v12, ppv, v17, 6LL) >= 0 )
              {
                v9[v10] = ppv;
              }
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9[v10] + 8LL))(v9[v10]);
              CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&ppv);
              ++v10;
              --v11;
            }
            while ( v11 );
          }
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          TemporaryFolderForPackage = CoCreateInstance(
                                        &CLSID_PackageInformation,
                                        0LL,
                                        1u,
                                        &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                                        (LPVOID *)&ppv);
          if ( TemporaryFolderForPackage >= 0 )
          {
            TemporaryFolderForPackage = ((__int64 (__fastcall *)(struct IPropertyStore *, const unsigned __int16 *, __int64))ppv->lpVtbl->GetAt)(
                                          ppv,
                                          a2,
                                          3LL);
            if ( TemporaryFolderForPackage >= 0 )
            {
              TemporaryFolderForPackage = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD *, _QWORD))ppv->lpVtbl->SetValue)(
                                            ppv,
                                            v9,
                                            a4);
              if ( TemporaryFolderForPackage >= 0 )
                TemporaryFolderForPackage = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD))ppv->lpVtbl[1].Commit)(
                                              ppv,
                                              0LL);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
        for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
        {
          v14 = v9[i];
          if ( v14 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        CoTaskMemFree(v9);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v17);
      }
    }
  }
  return (unsigned int)TemporaryFolderForPackage;
}
