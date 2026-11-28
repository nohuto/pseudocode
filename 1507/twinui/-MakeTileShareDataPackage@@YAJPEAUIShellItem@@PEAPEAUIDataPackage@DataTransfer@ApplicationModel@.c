/*
 * XREFs of ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18059CCE4
 * Callers:
 *     ?GenerateAppLinkDataPackageFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180469480 (-GenerateAppLinkDataPackageFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIDataPackage@DataTransf.c)
 *     ?_ShareHandler@CTileController@@AEAAJPEAUIDataRequestedEventArgs@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180591C34 (-_ShareHandler@CTileController@@AEAAJPEAUIDataRequestedEventArgs@DataTransfer@ApplicationModel@W.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18000FB90 (ShellConstructMessageStringW.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x180051D94 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C5C34 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x1803D17A4 (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1804699C0 (--$GetActivationFactory@V-$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@.c)
 *     ??$ActivateInstance@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18046ABA4 (--$ActivateInstance@V-$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18051E578 (-GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GU.c)
 *     ??$?0$0DE@@StringReference@Internal@Windows@@QEAA@AEAY0DE@$$CBG@Z @ 0x18056D3F0 (--$-0$0DE@@StringReference@Internal@Windows@@QEAA@AEAY0DE@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIHtmlFormatHelperStatics@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIHtmlFormatHelperStatics@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18059CBB8 (--$GetActivationFactory@V-$ComPtr@UIHtmlFormatHelperStatics@DataTransfer@ApplicationModel@Window.c)
 */

__int64 __fastcall MakeTileShareDataPackage(
        struct IShellItem *a1,
        struct Windows::ApplicationModel::DataTransfer::IDataPackage **a2)
{
  void *QuadPart; // rdi
  int StreamFromSharedBitmap; // ebx
  __int64 *v6; // rax
  struct Windows::ApplicationModel::DataTransfer::IDataPackage *v7; // rsi
  __int64 v8; // rsi
  WCHAR *v9; // r14
  __int64 v10; // rsi
  signed int Error; // eax
  WCHAR *v12; // r14
  struct Windows::ApplicationModel::DataTransfer::IDataPackage *v13; // rsi
  signed int v14; // eax
  const unsigned __int16 *v15; // rdx
  __int64 *v16; // rax
  __int64 v17; // rsi
  _WORD *v18; // r15
  __int64 v19; // r14
  HSTRING_HEADER *v20; // rax
  __int64 v21; // rcx
  int ScaleFactorForPart; // eax
  __int64 v23; // rsi
  __int64 v24; // rdx
  const unsigned __int16 *v25; // rdx
  __int64 *v26; // rax
  LARGE_INTEGER v27; // rsi
  HSTRING string; // [rsp+30h] [rbp-69h] BYREF
  __int64 v30; // [rsp+38h] [rbp-61h] BYREF
  LARGE_INTEGER v31; // [rsp+40h] [rbp-59h] BYREF
  struct Windows::ApplicationModel::DataTransfer::IDataPackage *v32; // [rsp+48h] [rbp-51h] BYREF
  __int64 v33; // [rsp+50h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int16 *v35; // [rsp+60h] [rbp-39h] BYREF
  __int64 v36; // [rsp+68h] [rbp-31h] BYREF
  __int64 v37; // [rsp+70h] [rbp-29h] BYREF
  __int64 v38; // [rsp+78h] [rbp-21h] BYREF
  _QWORD v39[2]; // [rsp+80h] [rbp-19h] BYREF
  HSTRING_HEADER v40; // [rsp+90h] [rbp-9h] BYREF
  __int64 v41; // [rsp+A8h] [rbp+Fh]

  *a2 = 0LL;
  v31.QuadPart = 0LL;
  QuadPart = 0LL;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v39, 0LL);
  StreamFromSharedBitmap = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                             (__int64)v39,
                             a1,
                             1u,
                             (__int64)&PKEY_AppUserModel_PackageFamilyName,
                             1u);
  if ( StreamFromSharedBitmap >= 0 )
  {
    *(_DWORD *)&v40.Reserved.Reserved2[16] = PKEY_AppUserModel_PackageFamilyName.pid;
    *(GUID *)&v40.Reserved.Reserved1 = PKEY_AppUserModel_PackageFamilyName.fmtid;
    CoTaskMemFree(0LL);
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v39, (__int128 *)&v40, &v31);
    v35 = 0LL;
    CoTaskMemFree(0LL);
    QuadPart = (void *)v31.QuadPart;
    StreamFromSharedBitmap = ((__int64 (__fastcall *)(_QWORD, _QWORD))GetApplicationURL)(
                               (LARGE_INTEGER)v31.QuadPart,
                               &v35);
    if ( StreamFromSharedBitmap >= 0 )
    {
      v32 = 0LL;
      v6 = (__int64 *)Windows::Internal::StringReference::StringReference(
                        (HSTRING *)&v40,
                        L"Windows.ApplicationModel.DataTransfer.DataPackage");
      StreamFromSharedBitmap = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage>>(
                                 *v6,
                                 (__int64 *)&v32);
      if ( StreamFromSharedBitmap >= 0 )
      {
        v7 = v32;
        v33 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        StreamFromSharedBitmap = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, __int64 *))(*(_QWORD *)v7 + 56LL))(
                                   v7,
                                   &v33);
        if ( StreamFromSharedBitmap >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          StreamFromSharedBitmap = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))a1->lpVtbl->GetDisplayName)(
                                     a1,
                                     0LL,
                                     &pv);
          if ( StreamFromSharedBitmap >= 0 )
          {
            v8 = v33;
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)&v40,
              (const WCHAR *)pv);
            StreamFromSharedBitmap = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v8 + 56LL))(
                                       v8,
                                       v40.Reserved.Reserved1);
            if ( StreamFromSharedBitmap >= 0 )
            {
              v9 = (WCHAR *)ShellConstructMessageStringW((__int64)&_ImageBase, 4062LL, pv);
              LocalFree(0LL);
              if ( v9 )
              {
                v10 = v33;
                Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v40, v9);
                Error = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v10 + 72LL))(v10, v40.Reserved.Reserved1);
              }
              else
              {
                Error = ResultFromKnownLastError();
              }
              StreamFromSharedBitmap = Error;
              LocalFree(v9);
              if ( StreamFromSharedBitmap >= 0 )
              {
                v12 = (WCHAR *)ShellConstructMessageStringW((__int64)&_ImageBase, 4063LL, pv, v35);
                LocalFree(0LL);
                if ( v12 )
                {
                  v13 = v32;
                  Windows::Internal::StringReference::_ConstructorHelper(
                    (Windows::Internal::StringReference *)&v40,
                    v12);
                  v14 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, PVOID))(*(_QWORD *)v13 + 128LL))(
                          v13,
                          v40.Reserved.Reserved1);
                }
                else
                {
                  v14 = ResultFromKnownLastError();
                }
                StreamFromSharedBitmap = v14;
                LocalFree(v12);
                if ( StreamFromSharedBitmap >= 0 )
                {
                  v30 = 0LL;
                  v16 = (__int64 *)Windows::Internal::StringReference::StringReference(
                                     (HSTRING *)&v40,
                                     (const unsigned __int16 (*)[23])v15);
                  StreamFromSharedBitmap = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                                             *v16,
                                             &v30);
                  if ( StreamFromSharedBitmap >= 0 )
                  {
                    v17 = v30;
                    string = 0LL;
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&string);
                    Windows::Internal::StringReference::_ConstructorHelper(
                      (Windows::Internal::StringReference *)&v40,
                      (const WCHAR *)v35);
                    StreamFromSharedBitmap = (*(__int64 (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v17 + 48LL))(
                                               v17,
                                               v40.Reserved.Reserved1,
                                               &string);
                    if ( StreamFromSharedBitmap >= 0 )
                      StreamFromSharedBitmap = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, HSTRING))(*(_QWORD *)v32 + 136LL))(
                                                 v32,
                                                 string);
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&string);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
                  if ( StreamFromSharedBitmap >= 0 )
                  {
                    v18 = (_WORD *)ShellConstructMessageStringW((__int64)&_ImageBase, 4064LL, v35, pv);
                    LocalFree(0LL);
                    if ( v18 && *v18
                      || (StreamFromSharedBitmap = ResultFromKnownLastError(), StreamFromSharedBitmap >= 0) )
                    {
                      v30 = 0LL;
                      v41 = 0LL;
                      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                        &v40,
                        L"Windows.ApplicationModel.DataTransfer.HtmlFormatHelper",
                        0x37u,
                        0x36u);
                      StreamFromSharedBitmap = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IHtmlFormatHelperStatics>>(
                                                 v41,
                                                 &v30);
                      if ( StreamFromSharedBitmap >= 0 )
                      {
                        string = 0LL;
                        v19 = v30;
                        v31.QuadPart = (LONGLONG)v18;
                        WindowsDeleteString(0LL);
                        string = 0LL;
                        v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v40, (const WCHAR **)&v31);
                        StreamFromSharedBitmap = (*(__int64 (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v19 + 56LL))(
                                                   v19,
                                                   v20[1].Reserved.Reserved1,
                                                   &string);
                        if ( StreamFromSharedBitmap >= 0 )
                          StreamFromSharedBitmap = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, HSTRING))(*(_QWORD *)v32 + 144LL))(
                                                     v32,
                                                     string);
                        WindowsDeleteString(string);
                      }
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
                    }
                    LocalFree(v18);
                    if ( StreamFromSharedBitmap >= 0 )
                    {
                      v30 = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
                      StreamFromSharedBitmap = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
                                                 a1,
                                                 &GUID_e53665fd_f62d_4d9c_8a42_e1166e1dfc3a,
                                                 &v30);
                      if ( StreamFromSharedBitmap >= 0 )
                      {
                        v37 = 0LL;
                        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v21, 1);
                        v23 = v30;
                        if ( ScaleFactorForPart < 100 )
                          ScaleFactorForPart = 100;
                        v31.LowPart = (int)(float)((float)((float)ScaleFactorForPart * 30.0) / 100.0);
                        v31.HighPart = v31.LowPart;
                        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v37);
                        StreamFromSharedBitmap = (*(__int64 (__fastcall **)(__int64, LARGE_INTEGER, __int64, __int64 *))(*(_QWORD *)v23 + 32LL))(
                                                   v23,
                                                   v31,
                                                   9LL,
                                                   &v37);
                        if ( StreamFromSharedBitmap >= 0 )
                        {
                          v38 = 0LL;
                          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v38);
                          StreamFromSharedBitmap = GetStreamFromSharedBitmap(v37, v24, &string);
                          if ( StreamFromSharedBitmap >= 0 )
                          {
                            v36 = 0LL;
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                            StreamFromSharedBitmap = CreateRandomAccessStreamOverStream(
                                                       v38,
                                                       0LL,
                                                       &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                                       &v36);
                            if ( StreamFromSharedBitmap >= 0 )
                            {
                              v31.QuadPart = 0LL;
                              v26 = (__int64 *)Windows::Internal::StringReference::StringReference(
                                                 (HSTRING *)&v40,
                                                 (const unsigned __int16 (*)[52])v25);
                              StreamFromSharedBitmap = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReferenceStatics>>(
                                                         *v26,
                                                         (__int64 *)&v31);
                              if ( StreamFromSharedBitmap >= 0 )
                              {
                                v27 = v31;
                                string = 0LL;
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
                                StreamFromSharedBitmap = (*(__int64 (__fastcall **)(LARGE_INTEGER, __int64, HSTRING *))(*(_QWORD *)v27.QuadPart + 64LL))(
                                                           v27,
                                                           v36,
                                                           &string);
                                if ( StreamFromSharedBitmap >= 0 )
                                  StreamFromSharedBitmap = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v33 + 88LL))(
                                                             v33,
                                                             string);
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
                              }
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
                            }
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                          }
                          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v38);
                        }
                        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v37);
                      }
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
                      if ( StreamFromSharedBitmap >= 0 )
                      {
                        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v32);
                        StreamFromSharedBitmap = 0;
                        *a2 = v32;
                      }
                    }
                  }
                }
              }
            }
          }
          CoTaskMemFree(pv);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    }
    CoTaskMemFree(v35);
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v39);
  CoTaskMemFree(QuadPart);
  return (unsigned int)StreamFromSharedBitmap;
}
