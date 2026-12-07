/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?MarshalObjectToPropertySet@CProtocolActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CActivatedEventArgsWithViewIdBase::MarshalObjectToPropertySet(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall **v6)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v7)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rbx
  int ActivationFactory; // eax
  HRESULT v9; // eax
  HSTRING v10; // rbx
  __int64 (__fastcall *v11)(RTL_SRWLOCK *, __int64 *); // rbx
  int v12; // eax
  __int64 (__fastcall **Ptr)(RTL_SRWLOCK *, _OWORD *); // rax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, __int64 *); // rdi
  int v16; // eax
  _QWORD *v17; // rbx
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 (__fastcall *v20)(_QWORD *, HSTRING, __int64, char *); // rsi
  HRESULT v21; // eax
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, _QWORD, __int64 *); // rdi
  int v25; // eax
  _QWORD *v26; // rbx
  __int64 v27; // rdi
  __int64 v28; // rax
  __int64 (__fastcall *v29)(_QWORD *, HSTRING, __int64, char *); // rsi
  HRESULT v30; // eax
  __int64 v31; // rdx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, __int64, __int64 *); // rdi
  __int64 v37; // rdx
  int v38; // eax
  _QWORD *v39; // rbx
  __int64 v40; // rdi
  __int64 v41; // rax
  __int64 (__fastcall *v42)(_QWORD *, HSTRING, __int64, char *); // rsi
  HRESULT v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rdx
  _QWORD *v46; // rbx
  __int64 v47; // rax
  __int64 (__fastcall *v48)(_QWORD *, HSTRING, __int64, char *); // rsi
  char v49[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v50; // [rsp+38h] [rbp-31h] BYREF
  __int64 v51; // [rsp+40h] [rbp-29h] BYREF
  __int64 v52; // [rsp+48h] [rbp-21h] BYREF
  _QWORD *v53; // [rsp+50h] [rbp-19h] BYREF
  __int64 v54; // [rsp+58h] [rbp-11h] BYREF
  __int64 v55; // [rsp+60h] [rbp-9h] BYREF
  unsigned int v56; // [rsp+68h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+7h] BYREF
  HSTRING string; // [rsp+88h] [rbp+1Fh] BYREF
  __int128 v59; // [rsp+90h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = CActivatedEventArgsBase::MarshalObjectToPropertySet(this, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      545LL,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v6 = *a2;
  v53 = 0LL;
  v54 = 0LL;
  v7 = *v6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
  ActivationFactory = v7(
                        (struct Windows::Foundation::Collections::IPropertySet *)a2,
                        &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                        (__int64 *)&v53);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v34 = 550LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v34,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_20;
  }
  string = 0LL;
  v9 = WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, &hstringHeader, &string);
  if ( v9 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
    __debugbreak();
  }
  v10 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
  ActivationFactory = RoGetActivationFactory(
                        (__int64)v10,
                        (__int64)&GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
                        (__int64)&v54);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v34 = 551LL;
    goto LABEL_25;
  }
  v56 = 0;
  ActivationFactory = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, unsigned int *))this[19].Ptr + 6))(this + 19, &v56);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v34 = 554LL;
    goto LABEL_25;
  }
  v50 = 0LL;
  v11 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64 *))*((_QWORD *)this[20].Ptr + 6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
  v12 = v11(this + 20, &v50);
  v5 = v12;
  if ( v12 < 0 )
  {
    v45 = 557LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v45,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_19;
  }
  Ptr = (__int64 (__fastcall **)(RTL_SRWLOCK *, _OWORD *))this[21].Ptr;
  v59 = 0LL;
  v12 = Ptr[8](this + 21, &v59);
  v5 = v12;
  if ( v12 < 0 )
  {
    v45 = 560LL;
    goto LABEL_35;
  }
  v14 = v54;
  v51 = 0LL;
  v15 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v54 + 80LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
  v16 = v15(v14, v56, &v51);
  v5 = v16;
  if ( v16 < 0 )
  {
    v33 = 564LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_18;
  }
  v17 = v53;
  v18 = v51;
  v49[0] = 0;
  v19 = *v53;
  string = 0LL;
  v20 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64, char *))(v19 + 80);
  v21 = WindowsCreateStringReference(L"CurrentlyShownApplicationViewId", 0x1Fu, &hstringHeader, &string);
  if ( v21 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v21);
    __debugbreak();
  }
  v16 = v20(v17, string, v18, v49);
  v5 = v16;
  if ( v16 < 0 )
  {
    v33 = 566LL;
    goto LABEL_23;
  }
  v22 = v50;
  if ( v50 )
  {
    v46 = v53;
    v47 = *v53;
    string = 0LL;
    v48 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64, char *))(v47 + 80);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ViewSwitcher", 0xDu, 0xCu);
    v16 = v48(v46, string, v22, v49);
    v5 = v16;
    if ( v16 < 0 )
    {
      v33 = 570LL;
      goto LABEL_23;
    }
  }
  v23 = v54;
  v52 = 0LL;
  v24 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v54 + 104LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
  v25 = v24(v23, v59, &v52);
  v5 = v25;
  if ( v25 < 0 )
  {
    v31 = 574LL;
    goto LABEL_16;
  }
  v26 = v53;
  v27 = v52;
  v28 = *v53;
  string = 0LL;
  v29 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64, char *))(v28 + 80);
  v30 = WindowsCreateStringReference(L"MultiView:AamActivationId", 0x19u, &hstringHeader, &string);
  if ( v30 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v30);
    __debugbreak();
  }
  v25 = v29(v26, string, v27, v49);
  v5 = v25;
  if ( v25 < 0 )
  {
    v31 = 575LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v25);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    return v5;
  }
  v35 = v54;
  v55 = 0LL;
  v36 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v54 + 136LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
  LOBYTE(v37) = BYTE8(v59);
  v38 = v36(v35, v37, &v55);
  v5 = v38;
  if ( v38 < 0 )
  {
    v44 = 578LL;
    goto LABEL_30;
  }
  v39 = v53;
  v40 = v55;
  v41 = *v53;
  string = 0LL;
  v42 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64, char *))(v41 + 80);
  v43 = WindowsCreateStringReference(L"IsApplicationMultiviewActivationPolicyEnabled", 0x2Du, &hstringHeader, &string);
  if ( v43 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v43);
    JUMPOUT(0x180096715LL);
  }
  v38 = v42(v39, string, v40, v49);
  v5 = v38;
  if ( v38 < 0 )
  {
    v44 = 579LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v44,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
    goto LABEL_17;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
  return 0LL;
}
