/*
 * XREFs of ?RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCSwitchItemElement@@UIMultitaskingViewElement@@USwitchItemElementInitializeArgs@1@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@$$QEAUSwitchItemElementInitializeArgs@CSwitchItemElement@@@Z
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$AsWeak@VICortanaWNFNotification@Cortana@TwinUI@@@WRL@Microsoft@@YAJPEAVICortanaWNFNotification@Cortana@TwinUI@@PEAVWeakRef@01@@Z
 *     ??$MakeAndInitialize@V?$CWeakReference@VCSwitchItemGrid@@@WeakReference@@V12@AEAPEAVCSwitchItemGrid@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VCSwitchItemGrid@@@WeakReference@@AEAPEAVCSwitchItemGrid@@@Z
 *     ??$MakeAndInitialize@VSwitchItemThumbnailElement@@UIMultitaskingViewElement@@AEBUThumbnailSizeMetrics@@AEBQEAUISwitchThumbnailFactory@@AEBQEAUISwitchItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEBUThumbnailSizeMetrics@@AEBQEAUISwitchThumbnailFactory@@AEBQEAUISwitchItem@@@Z
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@V?$map@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@std@@@8@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@V?$map@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@std@@@8@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?CGlyphButtonElement_CreateInstance@@YAJGW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@IPEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ObservableProperty_Microsoft::WRL::ComPtr_IWICBitmap___::AddListener__lambda_2c2119f3dd10f8dbad56a05ca320bbc2___
 *     ObservableProperty_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::AddListener__lambda_775801dc926fad4e7766c846adb2ec1f___
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CSwitchItemElement::RuntimeClassInitialize(
        CSwitchItemElement *this,
        const struct CSwitchItemElement::SwitchItemElementInitializeArgs *a2)
{
  _OWORD *v4; // rax
  _OWORD *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  char *v8; // r14
  __int64 *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64, GUID *, char *); // rbx
  unsigned __int64 v15; // r9
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, _QWORD, __int64, GUID *, char *); // rbx
  int v18; // eax
  __int64 *v19; // rsi
  __int64 v20; // rdi
  const struct ThumbnailSizeMetrics *v21; // rbx
  int v22; // eax
  int v23; // eax
  int v24; // ebx
  int Instance; // eax
  int v26; // eax
  int v27; // eax
  __int64 (__fastcall ***v28)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v29)(_QWORD, GUID *, __int64 *); // r14
  int v30; // eax
  _QWORD *v31; // r14
  int v32; // eax
  __int64 v33; // rbx
  __int64 *v34; // r8
  int v35; // eax
  __int64 v36; // rbx
  __int64 *v37; // r8
  int v38; // eax
  __int64 v40; // [rsp+38h] [rbp-40h]
  __int64 v41[2]; // [rsp+50h] [rbp-28h] BYREF
  char v42; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]
  __int64 v44; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v45; // [rsp+C8h] [rbp+50h] BYREF
  __int64 (__fastcall ***v46)(_QWORD, GUID *, __int64 *); // [rsp+D0h] [rbp+58h] BYREF
  __int64 *v47; // [rsp+D8h] [rbp+60h] BYREF

  v4 = *(_OWORD **)a2;
  v5 = (_OWORD *)((char *)this + 288);
  v6 = 2LL;
  do
  {
    *v5 = *v4;
    v5[1] = v4[1];
    v5[2] = v4[2];
    v5[3] = v4[3];
    v5[4] = v4[4];
    v5[5] = v4[5];
    v5[6] = v4[6];
    v5 += 8;
    *(v5 - 1) = v4[7];
    v4 += 8;
    --v6;
  }
  while ( v6 );
  *v5 = *v4;
  *((_QWORD *)v5 + 2) = *((_QWORD *)v4 + 2);
  v7 = *((_QWORD *)a2 + 2);
  *(_OWORD *)((char *)this + 248) = *(_OWORD *)v7;
  *(_OWORD *)((char *)this + 264) = *(_OWORD *)(v7 + 16);
  *((_QWORD *)this + 35) = *(_QWORD *)(v7 + 32);
  *((_QWORD *)this + 82) = *((_QWORD *)this + 34);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 73, *((_QWORD *)a2 + 3));
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 72, *((_QWORD *)a2 + 5));
  v8 = (char *)this + 568;
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=((__int64 *)this + 71, *((_QWORD *)a2 + 7));
  v41[0] = 0LL;
  v44 = (__int64)v41;
  v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v44);
  v10 = Microsoft::WRL::AsWeak<TwinUI::Cortana::ICortanaWNFNotification>(
          *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 4),
          v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v13 = *(_QWORD *)v8;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, char *))(**(_QWORD **)v8 + 112LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
    v44 = 0x100000001LL;
    v10 = v14(v13, 0LL, 0x100000001LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, (char *)this + 88);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 34LL;
      goto LABEL_7;
    }
    v16 = *(_QWORD *)v8;
    v17 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, char *))(**(_QWORD **)v8 + 112LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 78);
    v44 = 0x100000001LL;
    v10 = v17(
            v16,
            *((_QWORD *)this + 11),
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            (char *)this + 624);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 37LL;
      goto LABEL_7;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 78) + 232LL))(*((_QWORD *)this + 78), 0LL);
    v44 = (__int64)this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 83);
    v18 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<CSwitchItemGrid>,WeakReference::CWeakReference<CSwitchItemGrid>,CSwitchItemGrid * &>(
            (_QWORD *)this + 83,
            &v44);
    v11 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        49LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
        (const char *)(unsigned int)v18);
      v15 = v11;
      v12 = 40LL;
      goto LABEL_8;
    }
    v19 = (__int64 *)*((_QWORD *)this + 83);
    v44 = (__int64)v19;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v44);
    v20 = *winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem,std::map<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>>>::abi_guard::abi_guard(
             &v47,
             (__int64)this);
    v41[1] = v20;
    v42 = 1;
    v21 = *(const struct ThumbnailSizeMetrics **)a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 76);
    v22 = Microsoft::WRL::Details::MakeAndInitialize<SwitchItemThumbnailElement,IMultitaskingViewElement,ThumbnailSizeMetrics const &,ISwitchThumbnailFactory * const &,ISwitchItem * const &>(
            (_QWORD *)this + 76,
            v21,
            (struct ISwitchThumbnailFactory **)a2 + 7,
            (struct ISwitchItem **)a2 + 3);
    v11 = v22;
    if ( v22 >= 0 )
    {
      v23 = (*(__int64 (__fastcall **)(CSwitchItemElement *, _QWORD))(*(_QWORD *)this + 64LL))(
              this,
              *((_QWORD *)this + 76));
      v11 = v23;
      if ( v23 >= 0 )
      {
        v24 = *((_DWORD *)a2 + 2);
        if ( v24 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 75);
          Instance = CGlyphButtonElement_CreateInstance(
                       59579,
                       v24 == 2,
                       (CSwitchItemElement *)((char *)this + 440),
                       13017,
                       (__int64)v19,
                       *((_QWORD *)a2 + 6),
                       *((_QWORD *)a2 + 7),
                       v40,
                       (_QWORD *)this + 75);
          v11 = Instance;
          if ( Instance < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              74LL,
              (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
              (const char *)(unsigned int)Instance);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 80LL))(v20);
            goto LABEL_15;
          }
          v26 = (*(__int64 (__fastcall **)(CSwitchItemElement *, _QWORD))(*(_QWORD *)this + 64LL))(
                  this,
                  *((_QWORD *)this + 75));
          v11 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              76LL,
              (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
              (const char *)(unsigned int)v26);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 80LL))(v20);
            goto LABEL_15;
          }
        }
        v46 = 0LL;
        v45 = 0LL;
        v27 = Microsoft::WRL::WeakRef::As<IInspectable>(v41, (__int64 *)&v46);
        v11 = v27;
        if ( v27 >= 0 )
        {
          v28 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v46;
          v29 = **v46;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
          v30 = v29(v28, &GUID_ee3a7544_b067_4a8c_8ed8_da1d4e9bfd02, &v45);
          v11 = v30;
          if ( v30 >= 0 )
          {
            if ( v45 )
            {
              v31 = (_QWORD *)((char *)this + 584);
              v32 = (*(__int64 (__fastcall **)(_QWORD, char *, char *, _QWORD, __int64))(**((_QWORD **)this + 73) + 72LL))(
                      *((_QWORD *)this + 73),
                      (char *)this + 336,
                      (char *)this + 344,
                      *((unsigned int *)a2 + 16),
                      v45);
              v11 = v32;
              if ( v32 >= 0 )
              {
                v33 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v31 + 32LL))(*v31);
                v47 = v19;
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v47);
                v35 = ObservableProperty_Microsoft::WRL::ComPtr_IWICBitmap___::AddListener__lambda_2c2119f3dd10f8dbad56a05ca320bbc2___(
                        v33,
                        (void **)&v47,
                        v34);
                v11 = v35;
                if ( v35 >= 0 )
                {
                  v36 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v31 + 24LL))(*v31);
                  v47 = v19;
                  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v47);
                  v38 = ObservableProperty_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::AddListener__lambda_775801dc926fad4e7766c846adb2ec1f___(
                          v36,
                          (void **)&v47,
                          v37);
                  v11 = v38;
                  if ( v38 >= 0 )
                  {
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
                    v11 = 0;
                    goto LABEL_36;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    106LL,
                    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
                    (const char *)(unsigned int)v38);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 80LL))(v20);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    98LL,
                    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
                    (const char *)(unsigned int)v35);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 80LL))(v20);
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  89LL,
                  (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
                  (const char *)(unsigned int)v32);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 80LL))(v20);
              }
            }
            else
            {
              v11 = -2147418113;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                85LL,
                (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
                (const char *)0x8000FFFFLL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 80LL))(v20);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              84LL,
              (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
              (const char *)(unsigned int)v30);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 80LL))(v20);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            83LL,
            (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
            (const char *)(unsigned int)v27);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 80LL))(v20);
        }
        goto LABEL_15;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        55LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
        (const char *)(unsigned int)v23);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 80LL))(v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        54LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
        (const char *)(unsigned int)v22);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 80LL))(v20);
    }
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    goto LABEL_36;
  }
  v12 = 32LL;
LABEL_7:
  v15 = (unsigned int)v10;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
    (const char *)v15);
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v41);
  return v11;
}
