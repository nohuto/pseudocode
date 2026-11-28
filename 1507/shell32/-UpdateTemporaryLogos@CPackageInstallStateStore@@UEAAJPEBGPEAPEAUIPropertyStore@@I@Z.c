/*
 * XREFs of ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z @ 0x1803CA450
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x1803C9F90 (-GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z.c)
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x1803CA6A8 (-_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindow.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1803CA91C (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     CopyPropertyStore @ 0x180507DFC (CopyPropertyStore.c)
 */

__int64 __fastcall CPackageInstallStateStore::UpdateTemporaryLogos(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        struct IPropertyStore **a3,
        unsigned int a4)
{
  unsigned __int64 v5; // r14
  const WCHAR *v6; // rsi
  int TemporaryFolderForPackage; // edi
  void *v8; // rcx
  __int64 v9; // r12
  _QWORD *v10; // rsi
  signed __int64 v11; // r13
  __int64 v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rsi
  int SecuritySet; // [rsp+20h] [rbp-50h]
  int v17; // [rsp+28h] [rbp-48h]
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-38h]
  const unsigned __int16 *v20; // [rsp+40h] [rbp-30h]
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h]
  __int64 v24; // [rsp+60h] [rbp-10h]

  v5 = a4;
  v20 = a2;
  v6 = a2;
  TemporaryFolderForPackage = 0;
  if ( CPackageInstallStateStore::_GetCurrentInstallationState(this, a2, a2) == 7 )
  {
    pv = 0LL;
    v9 = (unsigned int)v5;
    if ( is_mul_ok(v5, 8uLL) )
    {
      TemporaryFolderForPackage = CTCoAllocPolicy::Alloc(v8, 1, 8 * v5, &pv);
      if ( TemporaryFolderForPackage >= 0 )
      {
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        v23 = -1LL;
        v24 = -1LL;
        TemporaryFolderForPackage = GetTemporaryFolderForPackage(v6, (char **)&v22);
        if ( TemporaryFolderForPackage >= 0 )
        {
          if ( (_DWORD)v5 )
          {
            v10 = pv;
            v11 = (char *)a3 - (_BYTE *)pv;
            v19 = v5;
            do
            {
              v12 = *(_QWORD *)((char *)v10 + v11);
              ppv = 0LL;
              *v10 = v12;
              if ( PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0
                && (int)CopyPropertyStore(ppv, *(_QWORD *)((char *)v10 + v11)) >= 0
                && (int)CPackageInstallStateStore::_CreateTemporaryImages(
                          v13,
                          ppv,
                          v22,
                          6LL,
                          SecuritySet,
                          v17,
                          (_DWORD)pv) >= 0 )
              {
                *v10 = ppv;
              }
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 8LL))(*v10);
              CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&ppv);
              ++v10;
              --v19;
            }
            while ( v19 );
            v6 = v20;
          }
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
          TemporaryFolderForPackage = CoCreateInstance(
                                        &CLSID_PackageInformation,
                                        0LL,
                                        1u,
                                        &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                                        &ppv);
          if ( TemporaryFolderForPackage >= 0 )
          {
            TemporaryFolderForPackage = (*(__int64 (__fastcall **)(void *, const WCHAR *, __int64))(*(_QWORD *)ppv + 32LL))(
                                          ppv,
                                          v6,
                                          3LL);
            if ( TemporaryFolderForPackage >= 0 )
            {
              TemporaryFolderForPackage = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppv + 48LL))(
                                            ppv,
                                            pv,
                                            (unsigned int)v5);
              if ( TemporaryFolderForPackage >= 0 )
                TemporaryFolderForPackage = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 120LL))(
                                              ppv,
                                              0LL);
            }
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
        }
        if ( (_DWORD)v5 )
        {
          v14 = pv;
          do
          {
            if ( *v14 )
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 16LL))(*v14);
            ++v14;
            --v9;
          }
          while ( v9 );
        }
        CoTaskMemFree(pv);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)TemporaryFolderForPackage;
}
