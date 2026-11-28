/*
 * XREFs of ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18046C2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180074A24 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x180469FB0 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18046ABA4 (--$ActivateInstance@V-$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??0?$InvokeHelper@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V_lambda_9a9aff7e03f6db9db33c7ffe234df68b_@@$00@Details@WRL@Microsoft@@QEAA@V_lambda_9a9aff7e03f6db9db33c7ffe234df68b_@@@Z @ 0x18046B324 (--0-$InvokeHelper@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V_lambda_9a9aff7e.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::GetScreenshotDataPackage(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2,
        struct Windows::ApplicationModel::DataTransfer::IDataPackage **a3)
{
  struct Windows::ApplicationModel::DataTransfer::IDataPackage **v3; // rbx
  unsigned __int16 **v6; // r12
  int StringWithSourceTitle; // esi
  unsigned __int16 *v8; // rsi
  __int64 v9; // rax
  unsigned __int64 v10; // r15
  __int64 v11; // r8
  __int64 v12; // r14
  HSTRING_HEADER *v13; // rax
  __int64 v14; // r8
  unsigned int v15; // edx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r14
  HSTRING_HEADER *v20; // rax
  __int64 v21; // rsi
  __int64 v22; // rsi
  __int64 v23; // rbx
  void *v24; // rax
  unsigned __int16 *v25; // r14
  unsigned __int16 *v26; // r14
  unsigned __int16 *v27; // rbx
  unsigned __int16 *v29; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v30; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v31; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v32; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A0h] BYREF
  int v35; // [rsp+68h] [rbp-98h] BYREF
  const WCHAR *v36; // [rsp+70h] [rbp-90h] BYREF
  __int64 v37; // [rsp+78h] [rbp-88h]
  __int64 v38; // [rsp+80h] [rbp-80h]
  __int64 v39; // [rsp+88h] [rbp-78h] BYREF
  struct Windows::ApplicationModel::DataTransfer::IDataPackage **v40; // [rsp+90h] [rbp-70h]
  HSTRING_HEADER v41; // [rsp+98h] [rbp-68h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-50h]
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v44; // [rsp+D0h] [rbp-30h]
  HSTRING_HEADER v45; // [rsp+D8h] [rbp-28h] BYREF
  wchar_t v46[256]; // [rsp+100h] [rbp+0h] BYREF

  v3 = a3;
  v40 = a3;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v6 = (unsigned __int16 **)((char *)this + 24);
  if ( *((_QWORD *)this + 3) )
    goto LABEL_43;
  v32 = 0LL;
  v44 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.DataTransfer.DataPackage",
    0x32u,
    0x31u);
  StringWithSourceTitle = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage>>(
                            v44,
                            (__int64 *)&v32);
  if ( StringWithSourceTitle < 0 )
    goto LABEL_42;
  v8 = v32;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  StringWithSourceTitle = (*(__int64 (__fastcall **)(unsigned __int16 *, __int64 *))(*(_QWORD *)v8 + 56LL))(v8, &v33);
  if ( StringWithSourceTitle >= 0 )
  {
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
    v9 = *(_QWORD *)a2;
    v10 = -1LL;
    v37 = -1LL;
    v38 = -1LL;
    StringWithSourceTitle = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, int *, const WCHAR **))(v9 + 24))(
                              a2,
                              &v35,
                              &v36);
    if ( StringWithSourceTitle < 0 )
    {
LABEL_40:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
      goto LABEL_41;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    StringWithSourceTitle = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0xAB8u,
           v11,
           (const unsigned __int16 **)&v31,
           &v30) )
    {
      StringWithSourceTitle = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                (__int64)&hstringHeader,
                                (__int64)v31,
                                v30);
    }
    if ( StringWithSourceTitle < 0
      || (v12 = v33,
          v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v41, (const WCHAR **)&hstringHeader),
          StringWithSourceTitle = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v12 + 56LL))(
                                    v12,
                                    v13[1].Reserved.Reserved1),
          StringWithSourceTitle < 0) )
    {
LABEL_39:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      goto LABEL_40;
    }
    memset(&v41, 0, sizeof(v41));
    if ( (v35 & 0xFFFFFFFD) != 0 )
    {
      switch ( v35 )
      {
        case 1:
          v15 = 2783;
          break;
        case 3:
          v15 = 2781;
          break;
        case 4:
          v15 = 2782;
          break;
        default:
          StringWithSourceTitle = -2147418113;
          goto LABEL_26;
      }
      StringWithSourceTitle = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v15,
              v14,
              (const unsigned __int16 **)&v31,
              &v30) )
      {
LABEL_24:
        if ( StringWithSourceTitle >= 0 )
        {
          v19 = v33;
          v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v45, (const WCHAR **)&v41);
          StringWithSourceTitle = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v19 + 72LL))(
                                    v19,
                                    v20[1].Reserved.Reserved1);
        }
        goto LABEL_26;
      }
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v41,
              (__int64)v31,
              v30);
    }
    else
    {
      StringWithSourceTitle = GenerateStringWithSourceTitle(v35, v36, *((HWND *)this + 10), 0, 0xADCu, v46);
      if ( StringWithSourceTitle < 0 )
      {
LABEL_26:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
        if ( StringWithSourceTitle >= 0 )
        {
          v21 = v33;
          v34 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
          StringWithSourceTitle = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 96LL))(v21, &v34);
          if ( StringWithSourceTitle >= 0 )
          {
            v22 = v34;
            v42 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v41, L".png", 5u, 4u);
            StringWithSourceTitle = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 104LL))(v22, v42);
            if ( StringWithSourceTitle >= 0 )
            {
              v23 = 0LL;
              v24 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
              if ( v24 )
                v23 = Microsoft::WRL::Details::InvokeHelper<Windows::ApplicationModel::DataTransfer::IDataProviderHandler,_lambda_9a9aff7e03f6db9db33c7ffe234df68b_,1>::InvokeHelper<Windows::ApplicationModel::DataTransfer::IDataProviderHandler,_lambda_9a9aff7e03f6db9db33c7ffe234df68b_,1>((__int64)v24);
              v39 = v23;
              if ( v23 )
              {
                v25 = v32;
                v42 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v41, L"Shell IDList Array", 0x13u, 0x12u);
                StringWithSourceTitle = (*(__int64 (__fastcall **)(unsigned __int16 *, __int64, __int64))(*(_QWORD *)v25 + 120LL))(
                                          v25,
                                          v42,
                                          v23);
                if ( StringWithSourceTitle >= 0 )
                {
                  v26 = v32;
                  v42 = 0LL;
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v41, L"Bitmap", 7u, 6u);
                  StringWithSourceTitle = (*(__int64 (__fastcall **)(unsigned __int16 *, __int64, __int64))(*(_QWORD *)v26 + 120LL))(
                                            v26,
                                            v42,
                                            v23);
                  if ( StringWithSourceTitle >= 0 )
                  {
                    v27 = v32;
                    if ( *v6 != v32 )
                    {
                      v31 = v32;
                      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v31);
                      v31 = *v6;
                      *v6 = v27;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
                    }
                  }
                }
              }
              else
              {
                StringWithSourceTitle = -2147024882;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        }
        goto LABEL_39;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
      *(_QWORD *)&v41.Reserved.Reserved2[8] = -1LL;
      *(_QWORD *)&v41.Reserved.Reserved2[16] = -1LL;
      do
        ++v10;
      while ( v46[v10] );
      v16 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, v46, v10, (__int64)v29, (unsigned __int16 **)&v41);
    }
    StringWithSourceTitle = v16;
    goto LABEL_24;
  }
LABEL_41:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  v3 = v40;
LABEL_42:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  if ( StringWithSourceTitle >= 0 )
  {
LABEL_43:
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 3);
    StringWithSourceTitle = 0;
    *v3 = (struct Windows::ApplicationModel::DataTransfer::IDataPackage *)*v6;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  return (unsigned int)StringWithSourceTitle;
}
