/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18057E5B8
 * Callers:
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18057E3B8 (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18004F764 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BC3D8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18014A944 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18057D834 (-MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundatio.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CActivatedEventArgsWithViewIdBase::MarshalObjectToPropertySet(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall **v6)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v7)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rbx
  __int64 *v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  __int64 (__fastcall *v11)(RTL_SRWLOCK *, __int64 *); // rbx
  int v12; // eax
  __int64 v13; // rdx
  __int64 (__fastcall **Ptr)(RTL_SRWLOCK *, _OWORD *); // rax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, _QWORD, __int64 *); // rbx
  int v17; // eax
  __int64 v18; // rdx
  _QWORD *v19; // rsi
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 (__fastcall *v22)(_QWORD *, __int64, __int64, char *); // rdi
  __int64 v23; // rbx
  _QWORD *v24; // rsi
  __int64 v25; // rax
  __int64 (__fastcall *v26)(_QWORD *, __int64, __int64, char *); // rdi
  __int64 v27; // rdi
  __int64 (__fastcall *v28)(__int64, _QWORD, __int64 *); // rbx
  int v29; // eax
  __int64 v30; // rdx
  _QWORD *v31; // rsi
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 (__fastcall *v34)(_QWORD *, __int64, __int64, char *); // rdi
  __int64 v35; // rdi
  __int64 (__fastcall *v36)(__int64, __int64, __int64 *); // rbx
  __int64 v37; // rdx
  int v38; // eax
  __int64 v39; // rdx
  _QWORD *v40; // rsi
  __int64 v41; // rbx
  __int64 v42; // rax
  __int64 (__fastcall *v43)(_QWORD *, __int64, __int64, char *); // rdi
  char v45[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v46; // [rsp+38h] [rbp-31h] BYREF
  __int64 v47; // [rsp+40h] [rbp-29h] BYREF
  __int64 v48; // [rsp+48h] [rbp-21h] BYREF
  __int64 v49; // [rsp+50h] [rbp-19h] BYREF
  _QWORD *v50; // [rsp+58h] [rbp-11h] BYREF
  unsigned int v51; // [rsp+60h] [rbp-9h] BYREF
  __int64 v52; // [rsp+68h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+7h] BYREF
  __int64 v54; // [rsp+88h] [rbp+1Fh]
  __int128 v55; // [rsp+90h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = CActivatedEventArgsBase::MarshalObjectToPropertySet(this, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = *a2;
    v50 = 0LL;
    v52 = 0LL;
    v7 = *v6;
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImageManagerProvider>>((__int64 *)&v50);
    v9 = v7((struct Windows::Foundation::Collections::IPropertySet *)a2, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, v8);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 550LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v9);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
      return v5;
    }
    v54 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           v54,
           &v52);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 551LL;
      goto LABEL_7;
    }
    v51 = 0;
    v9 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, unsigned int *))this[19].Ptr + 6))(this + 19, &v51);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 554LL;
      goto LABEL_7;
    }
    v46 = 0LL;
    v11 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64 *))*((_QWORD *)this[20].Ptr + 6);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v46);
    v12 = v11(this + 20, &v46);
    v5 = v12;
    if ( v12 < 0 )
    {
      v13 = 557LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v12);
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v46);
      goto LABEL_37;
    }
    Ptr = (__int64 (__fastcall **)(RTL_SRWLOCK *, _OWORD *))this[21].Ptr;
    v55 = 0LL;
    v12 = Ptr[8](this + 21, &v55);
    v5 = v12;
    if ( v12 < 0 )
    {
      v13 = 560LL;
      goto LABEL_12;
    }
    v15 = v52;
    v47 = 0LL;
    v16 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v52 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    v17 = v16(v15, v51, &v47);
    v5 = v17;
    if ( v17 < 0 )
    {
      v18 = 564LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v17);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
      goto LABEL_13;
    }
    v19 = v50;
    v20 = v47;
    v45[0] = 0;
    v21 = *v50;
    v54 = 0LL;
    v22 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, char *))(v21 + 80);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"CurrentlyShownApplicationViewId",
      0x20u,
      0x1Fu);
    v17 = v22(v19, v54, v20, v45);
    v5 = v17;
    if ( v17 < 0 )
    {
      v18 = 566LL;
      goto LABEL_18;
    }
    v23 = v46;
    if ( v46 )
    {
      v24 = v50;
      v25 = *v50;
      v54 = 0LL;
      v26 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, char *))(v25 + 80);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ViewSwitcher", 0xDu, 0xCu);
      v17 = v26(v24, v54, v23, v45);
      v5 = v17;
      if ( v17 < 0 )
      {
        v18 = 570LL;
        goto LABEL_18;
      }
    }
    v27 = v52;
    v48 = 0LL;
    v28 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v52 + 104LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    v29 = v28(v27, v55, &v48);
    v5 = v29;
    if ( v29 >= 0 )
    {
      v31 = v50;
      v32 = v48;
      v33 = *v50;
      v54 = 0LL;
      v34 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, char *))(v33 + 80);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"MultiView:AamActivationId",
        0x1Au,
        0x19u);
      v29 = v34(v31, v54, v32, v45);
      v5 = v29;
      if ( v29 >= 0 )
      {
        v35 = v52;
        v49 = 0LL;
        v36 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v52 + 136LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
        LOBYTE(v37) = BYTE8(v55);
        v38 = v36(v35, v37, &v49);
        v5 = v38;
        if ( v38 >= 0 )
        {
          v40 = v50;
          v41 = v49;
          v42 = *v50;
          v54 = 0LL;
          v43 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, char *))(v42 + 80);
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"IsApplicationMultiviewActivationPolicyEnabled",
            0x2Eu,
            0x2Du);
          v38 = v43(v40, v54, v41, v45);
          v5 = v38;
          if ( v38 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
            Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v46);
            v5 = 0;
            goto LABEL_37;
          }
          v39 = 579LL;
        }
        else
        {
          v39 = 578LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v39,
          (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
          (const char *)(unsigned int)v38);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
        goto LABEL_28;
      }
      v30 = 575LL;
    }
    else
    {
      v30 = 574LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v29);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x221,
    (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
