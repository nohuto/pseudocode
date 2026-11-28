/*
 * XREFs of ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x180390A90
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x18016C740 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z @ 0x180390860 (-UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x1800630B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1801ABC44 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801F0104 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetImageExtension@CPackageInstallStateStore@@AEAAJPEAG0_K@Z @ 0x180390D1C (-_GetImageExtension@CPackageInstallStateStore@@AEAAJPEAG0_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPackageInstallStateStore::_CreateTemporaryImages(__int64 a1, __int64 a2, const WCHAR *a3, int a4)
{
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rdi
  void *v9; // r15
  __int64 v10; // rax
  CPackageInstallStateStore *v11; // rcx
  unsigned __int64 v12; // r9
  const WCHAR *v13; // rsi
  signed int ImageExtension; // eax
  BOOL v15; // eax
  __int64 v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+60h] [rbp-A0h]
  LPCWSTR lpExistingFileName; // [rsp+70h] [rbp-90h] BYREF
  __int64 v21; // [rsp+78h] [rbp-88h]
  __int64 v22; // [rsp+80h] [rbp-80h]
  void *v23; // [rsp+88h] [rbp-78h] BYREF
  __int64 v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  unsigned __int16 v26[16]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR NewFileName[264]; // [rsp+C0h] [rbp-40h] BYREF

  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(v17, a2);
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
  v24 = -1LL;
  v25 = -1LL;
  v18 = PKEY_AppUserModel_PackageRelativeApplicationID;
  v19 = 22;
  v6 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v17, &v18, (unsigned __int16 **)&v23);
  if ( v6 >= 0 )
  {
    v7 = SHCreateDirectoryExW(0LL, a3, 0LL);
    v6 = v7;
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0x80070000;
    if ( v6 == -2147024816 || v6 == -2147024713 || v6 >= 0 )
    {
      v6 = -2147467259;
      v8 = 0LL;
      v9 = v23;
      do
      {
        lpExistingFileName = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpExistingFileName);
        v21 = -1LL;
        v22 = -1LL;
        v10 = *((_QWORD *)&off_180621E10 + 2 * v8);
        v18 = *(_OWORD *)v10;
        v19 = *(_DWORD *)(v10 + 16);
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    v17,
                    &v18,
                    (unsigned __int16 **)&lpExistingFileName) >= 0 )
        {
          v13 = lpExistingFileName;
          ImageExtension = CPackageInstallStateStore::_GetImageExtension(
                             v11,
                             (unsigned __int16 *)lpExistingFileName,
                             v26,
                             v12);
          if ( ImageExtension >= 0 )
          {
            ImageExtension = StringCchPrintfW(
                               NewFileName,
                               0x104uLL,
                               L"%s\\%s-%s.%s",
                               a3,
                               v9,
                               *((_QWORD *)&off_180621E10 + 2 * v8 + 1),
                               v26);
            if ( ImageExtension >= 0 )
            {
              v15 = a4 == 6 ? MoveFileExW(v13, NewFileName, 3u) : CopyFileW(v13, NewFileName, 0);
              ImageExtension = v15 ? 0 : ResultFromKnownLastError();
              if ( ImageExtension >= 0 )
              {
                LOWORD(v18) = 31;
                *((_QWORD *)&v18 + 1) = NewFileName;
                ImageExtension = (*(__int64 (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v17[0] + 48LL))(
                                   v17[0],
                                   *((_QWORD *)&off_180621E10 + 2 * v8),
                                   &v18);
              }
            }
          }
          if ( v6 < 0 )
            v6 = ImageExtension;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpExistingFileName);
        ++v8;
      }
      while ( v8 != 4 );
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(v17);
  return (unsigned int)v6;
}
