/*
 * XREFs of ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$ActivateInstance@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::ApplicationModel::DataTransfer::IDataProviderHandler::_)(Windows::ApplicationModel::DataTransfer::IDataProviderRequest__)_::DelegateInvokeHelper_Windows::ApplicationModel::DataTransfer::IDataProviderHandler__lambda_6098b51e7cafea29e0f83be2004f8dec___1_Windows::ApplicationModel::DataTransfer::IDataProviderRequest_____lambda_6098b51e7cafea29e0f83be2004f8dec___
 */

__int64 __fastcall CDataTransferBrokerCallbacks::GetScreenshotDataPackage(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2,
        struct Windows::ApplicationModel::DataTransfer::IDataPackage **a3)
{
  struct Windows::ApplicationModel::DataTransfer::IDataPackage **v3; // rbx
  unsigned __int16 **v6; // r14
  int StringWithSourceTitle; // esi
  unsigned __int16 *v8; // rbx
  __int64 (__fastcall *v9)(unsigned __int16 *, __int64 *); // rdi
  __int64 v10; // rax
  __int64 (__fastcall *v11)(struct IDataTransferBroker *, int *, const WCHAR **); // rbx
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, PVOID); // rdi
  HSTRING_HEADER *v15; // rax
  __int64 v16; // r8
  unsigned int v17; // edx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, PVOID); // rdi
  HSTRING_HEADER *v23; // rax
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, _QWORD **); // rdi
  _QWORD *v26; // rbx
  __int64 v27; // rax
  __int64 (__fastcall *v28)(_QWORD *, __int64); // rdi
  void *v29; // rdx
  __int64 *v30; // rax
  volatile int *v31; // rdx
  __int64 v32; // rdi
  unsigned __int16 *v33; // rcx
  unsigned __int16 *v34; // rbx
  __int64 v35; // rax
  __int64 (__fastcall *v36)(unsigned __int16 *, __int64, __int64); // rsi
  unsigned __int16 *v37; // rbx
  __int64 v38; // rax
  __int64 (__fastcall *v39)(unsigned __int16 *, __int64, __int64); // rsi
  unsigned __int16 *v40; // rbx
  unsigned __int16 v42; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v43; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v44; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v45; // [rsp+58h] [rbp-A8h] BYREF
  int v46; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v47; // [rsp+68h] [rbp-98h] BYREF
  const WCHAR *v48; // [rsp+70h] [rbp-90h] BYREF
  __int64 v49; // [rsp+78h] [rbp-88h]
  __int64 v50; // [rsp+80h] [rbp-80h]
  __int64 v51; // [rsp+88h] [rbp-78h] BYREF
  struct Windows::ApplicationModel::DataTransfer::IDataPackage **v52; // [rsp+90h] [rbp-70h]
  HSTRING_HEADER v53; // [rsp+98h] [rbp-68h] BYREF
  __int64 v54; // [rsp+B0h] [rbp-50h]
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v56; // [rsp+D0h] [rbp-30h]
  HSTRING_HEADER v57; // [rsp+D8h] [rbp-28h] BYREF
  WCHAR v58[256]; // [rsp+100h] [rbp+0h] BYREF

  v3 = a3;
  v52 = a3;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v6 = (unsigned __int16 **)((char *)this + 24);
  if ( *((_QWORD *)this + 3) )
  {
    goto LABEL_41;
  }
  v45 = 0LL;
  v56 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.DataTransfer.DataPackage",
    0x32u,
    0x31u);
  StringWithSourceTitle = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage>>(
                            v56,
                            (__int64 *)&v45);
  if ( StringWithSourceTitle < 0 )
  {
    goto LABEL_40;
  }
  v8 = v45;
  v44 = 0LL;
  v9 = *(__int64 (__fastcall **)(unsigned __int16 *, __int64 *))(*(_QWORD *)v45 + 56LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v44);
  StringWithSourceTitle = v9(v8, &v44);
  if ( StringWithSourceTitle >= 0 )
  {
    v10 = *(_QWORD *)a2;
    v46 = 0;
    v48 = 0LL;
    v49 = 0LL;
    v11 = *(__int64 (__fastcall **)(struct IDataTransferBroker *, int *, const WCHAR **))(v10 + 24);
    v50 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
    v49 = -1LL;
    v50 = -1LL;
    StringWithSourceTitle = v11(a2, &v46, &v48);
    if ( StringWithSourceTitle < 0 )
    {
LABEL_38:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
      goto LABEL_39;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    StringWithSourceTitle = -2147467259;
    v43 = 0LL;
    v42 = 0;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0xAB8u,
           v12,
           (const unsigned __int16 **)&v43,
           &v42) )
    {
      StringWithSourceTitle = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                &hstringHeader.Reserved.Reserved1,
                                (__int64)v43,
                                (IRawElementProviderSimple *)v42);
    }
    if ( StringWithSourceTitle < 0
      || (v13 = v44,
          v14 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v44 + 56LL),
          v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v53, (const WCHAR **)&hstringHeader),
          StringWithSourceTitle = v14(v13, v15[1].Reserved.Reserved1),
          StringWithSourceTitle < 0) )
    {
LABEL_37:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      goto LABEL_38;
    }
    memset(&v53, 0, sizeof(v53));
    if ( (v46 & 0xFFFFFFFD) != 0 )
    {
      switch ( v46 )
      {
        case 1:
          v17 = 2783;
          break;
        case 3:
          v17 = 2781;
          break;
        case 4:
          v17 = 2782;
          break;
        default:
          StringWithSourceTitle = -2147418113;
          goto LABEL_24;
      }
      v43 = 0LL;
      v42 = 0;
      StringWithSourceTitle = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v17,
              v16,
              (const unsigned __int16 **)&v43,
              &v42) )
      {
LABEL_22:
        if ( StringWithSourceTitle >= 0 )
        {
          v21 = v44;
          v22 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v44 + 72LL);
          v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v57, (const WCHAR **)&v53);
          StringWithSourceTitle = v22(v21, v23[1].Reserved.Reserved1);
        }
        goto LABEL_24;
      }
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &v53.Reserved.Reserved1,
              (__int64)v43,
              (IRawElementProviderSimple *)v42);
    }
    else
    {
      StringWithSourceTitle = GenerateStringWithSourceTitle(v46, v48, *((HWND *)this + 10), 0, 0xADCu, v58);
      if ( StringWithSourceTitle < 0 )
      {
LABEL_24:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
        if ( StringWithSourceTitle >= 0 )
        {
          v24 = v44;
          v47 = 0LL;
          v25 = *(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v44 + 96LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
          StringWithSourceTitle = v25(v24, &v47);
          if ( StringWithSourceTitle >= 0 )
          {
            v26 = v47;
            v27 = *v47;
            v54 = 0LL;
            v28 = *(__int64 (__fastcall **)(_QWORD *, __int64))(v27 + 104);
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v53, L".png", 5u, 4u);
            StringWithSourceTitle = v28(v26, v54);
            if ( StringWithSourceTitle >= 0 )
            {
              v30 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::ApplicationModel::DataTransfer::IDataProviderHandler::___Windows::ApplicationModel::DataTransfer::IDataProviderRequest____::DelegateInvokeHelper_Windows::ApplicationModel::DataTransfer::IDataProviderHandler__lambda_6098b51e7cafea29e0f83be2004f8dec___1_Windows::ApplicationModel::DataTransfer::IDataProviderRequest_____lambda_6098b51e7cafea29e0f83be2004f8dec___(
                      (__int64 *)&v43,
                      v29);
              v32 = *v30;
              *v30 = 0LL;
              v33 = v43;
              v51 = v32;
              if ( v43 )
              {
                v43 = 0LL;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
                  (__int64)v33,
                  v31);
              }
              if ( v32 )
              {
                v34 = v45;
                v35 = *(_QWORD *)v45;
                v54 = 0LL;
                v36 = *(__int64 (__fastcall **)(unsigned __int16 *, __int64, __int64))(v35 + 120);
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v53, L"Shell IDList Array", 0x13u, 0x12u);
                StringWithSourceTitle = v36(v34, v54, v32);
                if ( StringWithSourceTitle >= 0 )
                {
                  v37 = v45;
                  v38 = *(_QWORD *)v45;
                  v54 = 0LL;
                  v39 = *(__int64 (__fastcall **)(unsigned __int16 *, __int64, __int64))(v38 + 120);
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v53, L"Bitmap", 7u, 6u);
                  StringWithSourceTitle = v39(v37, v54, v32);
                  if ( StringWithSourceTitle >= 0 )
                  {
                    v40 = v45;
                    if ( *v6 != v45 )
                    {
                      v43 = v45;
                      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v43);
                      v43 = *v6;
                      *v6 = v40;
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
                    }
                  }
                }
              }
              else
              {
                StringWithSourceTitle = -2147024882;
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
        }
        goto LABEL_37;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
      *(_QWORD *)&v53.Reserved.Reserved2[8] = -1LL;
      *(_QWORD *)&v53.Reserved.Reserved2[16] = -1LL;
      v18 = _AllocString<CTCoAllocPolicy>(v20, v19, v58, &v53);
    }
    StringWithSourceTitle = v18;
    goto LABEL_22;
  }
LABEL_39:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v44);
  v3 = v52;
LABEL_40:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v45);
  if ( StringWithSourceTitle >= 0 )
  {
LABEL_41:
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 3);
    StringWithSourceTitle = 0;
    *v3 = (struct Windows::ApplicationModel::DataTransfer::IDataPackage *)*v6;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  return (unsigned int)StringWithSourceTitle;
}
