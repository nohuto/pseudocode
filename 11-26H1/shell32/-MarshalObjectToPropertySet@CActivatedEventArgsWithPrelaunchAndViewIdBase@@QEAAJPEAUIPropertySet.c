/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18057E3B8
 * Callers:
 *     ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18057F3B0 (-MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundat.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18004F764 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BC3D8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18014A944 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18057E5B8 (-MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CActivatedEventArgsWithPrelaunchAndViewIdBase::MarshalObjectToPropertySet(
        CActivatedEventArgsWithPrelaunchAndViewIdBase *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall **v6)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v7)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rbx
  __int64 *v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64, __int64 *); // rbx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  _QWORD *v16; // rsi
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 (__fastcall *v19)(_QWORD *, __int64, __int64, _BYTE *); // rdi
  char v21; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v22[7]; // [rsp+31h] [rbp-4Fh] BYREF
  __int64 v23; // [rsp+38h] [rbp-48h] BYREF
  __int64 v24; // [rsp+40h] [rbp-40h] BYREF
  _QWORD *v25; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v4 = CActivatedEventArgsWithViewIdBase::MarshalObjectToPropertySet(this, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = *(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))a2;
    v25 = 0LL;
    v24 = 0LL;
    v7 = *v6;
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImageManagerProvider>>((__int64 *)&v25);
    v9 = v7(a2, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, v8);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v27 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.PropertyValue",
        0x21u,
        0x20u);
      v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
             v27,
             &v24);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v21 = 0;
        v9 = (*(__int64 (__fastcall **)(char *, char *))(*((_QWORD *)this + 27) + 48LL))((char *)this + 216, &v21);
        v5 = v9;
        if ( v9 >= 0 )
        {
          v11 = v24;
          v23 = 0LL;
          v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v24 + 136LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          LOBYTE(v13) = v21;
          v14 = v12(v11, v13, &v23);
          v5 = v14;
          if ( v14 >= 0 )
          {
            v16 = v25;
            v17 = v23;
            v22[0] = 0;
            v18 = *v25;
            v27 = 0LL;
            v19 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v18 + 80);
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"PrelaunchActivated",
              0x13u,
              0x12u);
            v14 = v19(v16, v27, v17, v22);
            v5 = v14;
            if ( v14 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
              v5 = 0;
              goto LABEL_16;
            }
            v15 = 626LL;
          }
          else
          {
            v15 = 624LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
            (const char *)(unsigned int)v14);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
LABEL_16:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
          return v5;
        }
        v10 = 620LL;
      }
      else
      {
        v10 = 617LL;
      }
    }
    else
    {
      v10 = 616LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x263,
    (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
