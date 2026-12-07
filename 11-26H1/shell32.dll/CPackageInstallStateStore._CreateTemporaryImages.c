/*
 * XREFs of ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetImageExtension@CPackageInstallStateStore@@AEAAJPEAG0_K@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResultFromKnownLastError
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
  const WCHAR *v12; // rsi
  signed int ImageExtension; // eax
  BOOL v14; // eax
  __int64 v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+60h] [rbp-A0h]
  LPCWSTR lpExistingFileName; // [rsp+70h] [rbp-90h] BYREF
  __int64 v20; // [rsp+78h] [rbp-88h]
  __int64 v21; // [rsp+80h] [rbp-80h]
  void *v22; // [rsp+88h] [rbp-78h] BYREF
  __int64 v23; // [rsp+90h] [rbp-70h]
  __int64 v24; // [rsp+98h] [rbp-68h]
  unsigned __int16 v25[16]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR NewFileName[264]; // [rsp+C0h] [rbp-40h] BYREF

  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(v16, a2);
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
  v23 = -1LL;
  v24 = -1LL;
  v17 = PKEY_AppUserModel_PackageRelativeApplicationID;
  v18 = 22;
  v6 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v16, &v17, (unsigned __int16 **)&v22);
  if ( v6 >= 0 )
  {
    v7 = SHCreateDirectoryExW(0LL, a3, 0LL);
    v6 = v7;
    if ( v7 > 0 )
    {
      v6 = (unsigned __int16)v7 | 0x80070000;
    }
    if ( v6 == -2147024816 || v6 == -2147024713 || v6 >= 0 )
    {
      v6 = -2147467259;
      v8 = 0LL;
      v9 = v22;
      do
      {
        lpExistingFileName = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpExistingFileName);
        v20 = -1LL;
        v21 = -1LL;
        v10 = *((_QWORD *)&off_180621E10 + 2 * v8);
        v17 = *(_OWORD *)v10;
        v18 = *(_DWORD *)(v10 + 16);
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    v16,
                    &v17,
                    (unsigned __int16 **)&lpExistingFileName) >= 0 )
        {
          v12 = lpExistingFileName;
          ImageExtension = CPackageInstallStateStore::_GetImageExtension(
                             v11,
                             (unsigned __int16 *)lpExistingFileName,
                             v25);
          if ( ImageExtension >= 0 )
          {
            ImageExtension = StringCchPrintfW(
                               NewFileName,
                               0x104uLL,
                               L"%s\\%s-%s.%s",
                               a3,
                               v9,
                               *((_QWORD *)&off_180621E10 + 2 * v8 + 1),
                               v25);
            if ( ImageExtension >= 0 )
            {
              v14 = a4 == 6 ? MoveFileExW(v12, NewFileName, 3u) : CopyFileW(v12, NewFileName, 0);
              ImageExtension = v14 ? 0 : ResultFromKnownLastError();
              if ( ImageExtension >= 0 )
              {
                LOWORD(v17) = 31;
                *((_QWORD *)&v17 + 1) = NewFileName;
                ImageExtension = (*(__int64 (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v16[0] + 48LL))(
                                   v16[0],
                                   *((_QWORD *)&off_180621E10 + 2 * v8),
                                   &v17);
              }
            }
          }
          if ( v6 < 0 )
          {
            v6 = ImageExtension;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpExistingFileName);
        ++v8;
      }
      while ( v8 != 4 );
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(v16);
  return (unsigned int)v6;
}
