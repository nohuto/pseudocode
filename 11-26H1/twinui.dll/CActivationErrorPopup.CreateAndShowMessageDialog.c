/*
 * XREFs of ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ
 * Callers:
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPropertySet@Collections@01@@Z
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@$$QEA$$T$$QEAW4ActivationType@CMessageDialogHelper@@$$QEA_N3@Z
 *     ??$query_to@UIUnknown@@@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEBAXPEAPEAUIUnknown@@@Z
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z
 *     ?ConfigureProperties@CMessageDialogHelper@@QEAAJPEAUIUnknown@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnActionLink@CActivationErrorPopup@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z
 *     ?WasHyperlinkClicked@CMessageDialogHelper@@QEAA_NXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CActivationErrorPopup::CreateAndShowMessageDialog(CActivationErrorPopup *this)
{
  int v2; // eax
  __int64 v3; // r8
  int v4; // ebx
  int v5; // esi
  int v6; // eax
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int ErrorMessage; // eax
  __int64 v10; // rdx
  int v11; // eax
  HSTRING_HEADER *v12; // rax
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // r8
  int v14; // eax
  __int64 v15; // rdx
  PVOID Reserved1; // rbx
  HSTRING_HEADER *v17; // rax
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // r8
  __int64 v19; // r8
  PVOID v20; // rbx
  HSTRING_HEADER *v21; // rax
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // r8
  int v23; // eax
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // r8
  int v28; // eax
  __int64 v29; // r8
  unsigned __int64 v30; // r9
  __int64 v31; // rdx
  unsigned int v32; // edx
  int v33; // eax
  unsigned __int64 v34; // r9
  __int64 v35; // rdx
  int v36; // eax
  enum tagCOWAIT_FLAGS v37; // edx
  __int64 v38; // rdx
  int v39; // ebx
  unsigned __int16 v41[4]; // [rsp+38h] [rbp-89h] BYREF
  unsigned __int16 *v42; // [rsp+40h] [rbp-81h] BYREF
  int v43; // [rsp+48h] [rbp-79h] BYREF
  __int64 v44; // [rsp+50h] [rbp-71h] BYREF
  __int64 v45; // [rsp+58h] [rbp-69h] BYREF
  CMessageDialogHelper *v46; // [rsp+60h] [rbp-61h] BYREF
  struct IUnknown *v47; // [rsp+68h] [rbp-59h] BYREF
  unsigned __int16 *v48[3]; // [rsp+70h] [rbp-51h] BYREF
  unsigned __int16 *v49[3]; // [rsp+88h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v51; // [rsp+B8h] [rbp-9h]
  HSTRING_HEADER v52; // [rsp+C0h] [rbp-1h] BYREF
  HSTRING_HEADER v53; // [rsp+E0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v46 = 0LL;
  LOBYTE(v43) = 1;
  LOBYTE(v41[0]) = 0;
  LODWORD(v44) = 1;
  v42 = 0LL;
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,std::nullptr_t,enum CMessageDialogHelper::ActivationType,bool,bool>(
         (__int64 *)&v46,
         (__int64 *)&v42,
         (int *)&v44,
         (char *)v41,
         (char *)&v43);
  v4 = v2;
  if ( v2 >= 0 )
  {
    memset(v48, 0, sizeof(v48));
    v5 = -2147467259;
    v4 = -2147467259;
    v47 = 0LL;
    v41[0] = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            *(_DWORD *)(*((_QWORD *)this + 3) + 16LL),
            v3,
            (const unsigned __int16 **)&v47,
            v41)
      || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (LPVOID *)v48,
                 (__int64)v47,
                 (IRawElementProviderSimple *)v41[0]),
          v4 < 0) )
    {
      v7 = (unsigned int)v4;
      v8 = 5713LL;
      goto LABEL_64;
    }
    v6 = CMessageDialogHelper::SetTitle(v46, v48[0]);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = (unsigned int)v6;
      v8 = 5714LL;
LABEL_64:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v7);
      goto LABEL_65;
    }
    memset(v49, 0, sizeof(v49));
    ErrorMessage = CActivationErrorPopup::_GetErrorMessage((__int64)this, (LPVOID *)v49);
    v4 = ErrorMessage;
    if ( ErrorMessage < 0 )
    {
      v10 = 5717LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)ErrorMessage);
LABEL_10:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v49);
LABEL_65:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v48);
      goto LABEL_66;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 3) + 28LL) )
    {
      v45 = 0LL;
      v51 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Collections.ValueSet",
        0x28u,
        0x27u);
      v11 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(v51, &v45);
      v4 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          5724LL,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v11);
LABEL_14:
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v45);
        goto LABEL_10;
      }
      v44 = v45;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v44);
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &hstringHeader,
              (const WCHAR **)c_MessageDialogContentProp_ExtendedContent);
      v14 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v44,
              (HSTRING)v12[1].Reserved.Reserved1,
              v13,
              1);
      v4 = v14;
      if ( v14 < 0 )
      {
        v15 = 5729LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v14);
LABEL_18:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
        goto LABEL_14;
      }
      v42 = v49[0];
      Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v42)[1].Reserved.Reserved1;
      v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v52,
              (const WCHAR **)c_MessageDialogContentProp_Primary);
      v14 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v44,
              (HSTRING)v17[1].Reserved.Reserved1,
              v18,
              (__int64)Reserved1);
      v4 = v14;
      if ( v14 < 0 )
      {
        v15 = 5733LL;
        goto LABEL_17;
      }
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v4 = -2147467259;
      v42 = 0LL;
      v41[0] = 0;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              *(_DWORD *)(*((_QWORD *)this + 3) + 28LL),
              v19,
              (const unsigned __int16 **)&v42,
              v41)
        || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   &hstringHeader.Reserved.Reserved1,
                   (__int64)v42,
                   (IRawElementProviderSimple *)v41[0]),
            v4 < 0) )
      {
        v24 = (unsigned int)v4;
        v25 = 5736LL;
        goto LABEL_25;
      }
      v42 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
      v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)&v42)[1].Reserved.Reserved1;
      v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v53,
              (const WCHAR **)c_MessageDialogContentProp_Hyperlink);
      v23 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v44,
              (HSTRING)v21[1].Reserved.Reserved1,
              v22,
              (__int64)v20);
      v4 = v23;
      if ( v23 < 0 )
      {
        v24 = (unsigned int)v23;
        v25 = 5740LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v25,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v24);
LABEL_26:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_18;
      }
      v47 = 0LL;
      wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::query_to<IUnknown>(
        &v45,
        (__int64)&v47);
      v26 = CMessageDialogHelper::ConfigureProperties(v46, v47);
      v4 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          5745LL,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v26);
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v47);
        goto LABEL_26;
      }
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v47);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v45);
    }
    else
    {
      ErrorMessage = CMessageDialogHelper::SetContent(v46, v49[0]);
      v4 = ErrorMessage;
      if ( ErrorMessage < 0 )
      {
        v10 = 5750LL;
        goto LABEL_9;
      }
    }
    memset(&v52, 0, sizeof(v52));
    v4 = -2147467259;
    v42 = 0LL;
    v41[0] = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x3550u,
            v27,
            (const unsigned __int16 **)&v42,
            v41)
      || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &v52.Reserved.Reserved1,
                 (__int64)v42,
                 (IRawElementProviderSimple *)v41[0]),
          v4 < 0) )
    {
      v30 = (unsigned int)v4;
      v31 = 5755LL;
      goto LABEL_34;
    }
    v28 = CMessageDialogHelper::AddButton((__int64)v46, 13648, (const unsigned __int16 *)v52.Reserved.Reserved1, 0);
    v4 = v28;
    if ( v28 < 0 )
    {
      v30 = (unsigned int)v28;
      v31 = 5756LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v31,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v30);
LABEL_35:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
      goto LABEL_10;
    }
    v32 = *(_DWORD *)(*((_QWORD *)this + 3) + 32LL);
    if ( v32 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v4 = -2147467259;
      v42 = 0LL;
      v41[0] = 0;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v32,
              v29,
              (const unsigned __int16 **)&v42,
              v41)
        || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   &hstringHeader.Reserved.Reserved1,
                   (__int64)v42,
                   (IRawElementProviderSimple *)v41[0]),
            v4 < 0) )
      {
        v34 = (unsigned int)v4;
        v35 = 5762LL;
        goto LABEL_44;
      }
      v33 = CMessageDialogHelper::AddButton(
              (__int64)v46,
              *(_DWORD *)(*((_QWORD *)this + 3) + 32LL),
              (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
              0);
      v4 = v33;
      if ( v33 < 0 )
      {
        v34 = (unsigned int)v33;
        v35 = 5763LL;
LABEL_44:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v35,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v34);
LABEL_45:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_35;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v42 = 0LL;
    v41[0] = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x2979u,
            v29,
            (const unsigned __int16 **)&v42,
            v41)
      || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &hstringHeader.Reserved.Reserved1,
                 (__int64)v42,
                 (IRawElementProviderSimple *)v41[0]),
          v5 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5768LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v5);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v49);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v48);
      v4 = v5;
      goto LABEL_66;
    }
    v36 = CMessageDialogHelper::AddButton(
            (__int64)v46,
            10617,
            (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
            1);
    v4 = v36;
    if ( v36 >= 0 )
    {
      v36 = CMessageDialogHelper::ShowMessageDialogAndWait(v46, v37);
      v4 = v36;
      if ( v36 >= 0 )
      {
        v39 = *((_DWORD *)v46 + 20);
        if ( *(_DWORD *)(*((_QWORD *)this + 3) + 28LL) && CMessageDialogHelper::WasHyperlinkClicked(v46) )
        {
          CActivationErrorPopup::OnActionLink(this);
        }
        else
        {
          v36 = CActivationErrorPopup::DoCommand(this, v39, 0LL);
          v4 = v36;
          if ( v36 < 0 )
          {
            v38 = 5782LL;
            goto LABEL_51;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v49);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v48);
        v4 = 0;
        goto LABEL_66;
      }
      v38 = 5772LL;
    }
    else
    {
      v38 = 5769LL;
    }
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v38,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
      (const char *)(unsigned int)v36);
    goto LABEL_45;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    5709LL,
    (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
    (const char *)(unsigned int)v2);
LABEL_66:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
  return (unsigned int)v4;
}
