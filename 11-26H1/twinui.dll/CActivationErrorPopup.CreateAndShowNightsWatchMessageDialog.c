/*
 * XREFs of ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z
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
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsNightsWatchDesktopError@@YA_NJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z
 *     ?WasHyperlinkClicked@CMessageDialogHelper@@QEAA_NXZ
 *     __security_check_cookie
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall CActivationErrorPopup::CreateAndShowNightsWatchMessageDialog(
        CActivationErrorPopup *this,
        const unsigned __int16 *a2)
{
  int v4; // eax
  __int64 v5; // r8
  int v6; // ebx
  int v7; // esi
  int v8; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int ErrorMessage; // eax
  __int64 v12; // rdx
  int v13; // eax
  HSTRING_HEADER *v14; // rax
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // r8
  int v16; // eax
  __int64 v17; // rdx
  PVOID Reserved1; // rbx
  HSTRING_HEADER *v19; // rax
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // r8
  __int64 v21; // r8
  PVOID v22; // rbx
  HSTRING_HEADER *v23; // rax
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // r8
  int v25; // eax
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  int v28; // eax
  __int64 v29; // r8
  int v30; // eax
  unsigned __int64 v31; // r9
  __int64 v32; // rdx
  unsigned int v33; // edx
  int v34; // eax
  int v35; // eax
  enum tagCOWAIT_FLAGS v36; // edx
  __int64 v37; // rdx
  int v38; // ebx
  unsigned int v39; // ecx
  __int64 v40; // r8
  const wchar_t *v41; // r9
  __int64 v42; // rax
  unsigned __int16 v44; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v45; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v46; // [rsp+40h] [rbp-C0h] BYREF
  int v47; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v48[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 Buf1; // [rsp+60h] [rbp-A0h] BYREF
  CMessageDialogHelper *v50; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v51[3]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v52[3]; // [rsp+90h] [rbp-70h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v54; // [rsp+C0h] [rbp-40h]
  HSTRING_HEADER v55; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING_HEADER v56; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v50 = 0LL;
  LOBYTE(v47) = 1;
  LOBYTE(v44) = 0;
  LODWORD(v45) = 1;
  *(_QWORD *)&Buf1 = 0LL;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,std::nullptr_t,enum CMessageDialogHelper::ActivationType,bool,bool>(
         (__int64 *)&v50,
         (__int64 *)&Buf1,
         (int *)&v45,
         (char *)&v44,
         (char *)&v47);
  v6 = v4;
  if ( v4 >= 0 )
  {
    memset(v52, 0, sizeof(v52));
    v7 = -2147467259;
    v6 = -2147467259;
    v45 = 0LL;
    v44 = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            *(_DWORD *)(*((_QWORD *)this + 3) + 16LL),
            v5,
            (const unsigned __int16 **)&v45,
            &v44)
      || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (LPVOID *)v52,
                 (__int64)v45,
                 (IRawElementProviderSimple *)v44),
          v6 < 0) )
    {
      v9 = (unsigned int)v6;
      v10 = 5586LL;
      goto LABEL_85;
    }
    v8 = CMessageDialogHelper::SetTitle(v50, v52[0]);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = (unsigned int)v8;
      v10 = 5587LL;
LABEL_85:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v9);
      goto LABEL_86;
    }
    memset(v51, 0, sizeof(v51));
    switch ( *(_DWORD *)(*((_QWORD *)this + 3) + 20LL) )
    {
      case 0x3558:
        ErrorMessage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                         (__int64)v51,
                         (HINSTANCE)&_ImageBase,
                         13683LL,
                         *((_QWORD *)this + 4));
        v6 = ErrorMessage;
        if ( ErrorMessage < 0 )
        {
          v12 = 5602LL;
          goto LABEL_12;
        }
        break;
      case 0x3561:
        ErrorMessage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                         (__int64)v51,
                         (HINSTANCE)&_ImageBase,
                         13684LL,
                         *((_QWORD *)this + 4));
        v6 = ErrorMessage;
        if ( ErrorMessage < 0 )
        {
          v12 = 5599LL;
          goto LABEL_12;
        }
        break;
      case 0x3571:
        ErrorMessage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                         (__int64)v51,
                         (HINSTANCE)&_ImageBase,
                         13685LL,
                         *((_QWORD *)this + 4));
        v6 = ErrorMessage;
        if ( ErrorMessage < 0 )
        {
          v12 = 5596LL;
          goto LABEL_12;
        }
        break;
      default:
        ErrorMessage = CActivationErrorPopup::_GetErrorMessage((__int64)this, v51);
        v6 = ErrorMessage;
        if ( ErrorMessage < 0 )
        {
          v12 = 5605LL;
LABEL_12:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v12,
            (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
            (const char *)(unsigned int)ErrorMessage);
LABEL_13:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v51);
LABEL_86:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v52);
          goto LABEL_87;
        }
        break;
    }
    v46 = 0LL;
    v54 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v13 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(v54, &v46);
    v6 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5612LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v13);
LABEL_22:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v46);
      goto LABEL_13;
    }
    v45 = v46;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v45);
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)c_MessageDialogContentProp_ExtendedContent);
    v16 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v45,
            (HSTRING)v14[1].Reserved.Reserved1,
            v15,
            1);
    v6 = v16;
    if ( v16 < 0 )
    {
      v17 = 5617LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v16);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      goto LABEL_22;
    }
    *(LPVOID *)&Buf1 = v51[0];
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&Buf1)[1].Reserved.Reserved1;
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v55,
            (const WCHAR **)c_MessageDialogContentProp_Primary);
    v16 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v45,
            (HSTRING)v19[1].Reserved.Reserved1,
            v20,
            (__int64)Reserved1);
    v6 = v16;
    if ( v16 < 0 )
    {
      v17 = 5621LL;
      goto LABEL_25;
    }
    Buf1 = *(_OWORD *)(*((_QWORD *)this + 3) + 100LL);
    if ( memcmp_0(&Buf1, &unk_18042E640, 0x10uLL) )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v6 = -2147467259;
      *(_QWORD *)&Buf1 = 0LL;
      v44 = 0;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              0x356Eu,
              v21,
              (const unsigned __int16 **)&Buf1,
              &v44)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   &hstringHeader.Reserved.Reserved1,
                   Buf1,
                   (IRawElementProviderSimple *)v44),
            v6 < 0) )
      {
        v26 = (unsigned int)v6;
        v27 = 5626LL;
        goto LABEL_34;
      }
      *(_QWORD *)&Buf1 = hstringHeader.Reserved.Reserved1;
      v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, (const WCHAR **)&Buf1)[1].Reserved.Reserved1;
      v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v56,
              (const WCHAR **)c_MessageDialogContentProp_Hyperlink);
      v25 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v45,
              (HSTRING)v23[1].Reserved.Reserved1,
              v24,
              (__int64)v22);
      v6 = v25;
      if ( v25 < 0 )
      {
        v26 = (unsigned int)v25;
        v27 = 5630LL;
LABEL_34:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v27,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v26);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_26;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    v48[0] = 0LL;
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::query_to<IUnknown>(
      &v46,
      (__int64)v48);
    v28 = CMessageDialogHelper::ConfigureProperties(v50, v48[0]);
    v6 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5636LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v28);
LABEL_38:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)v48);
      goto LABEL_26;
    }
    Buf1 = *(_OWORD *)(*((_QWORD *)this + 3) + 100LL);
    if ( memcmp_0(&Buf1, &unk_18042E640, 0x10uLL) && memcmp_0(&Buf1, &unk_18042E650, 0x10uLL) )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v6 = -2147467259;
      *(_QWORD *)&Buf1 = 0LL;
      v44 = 0;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              0x356Fu,
              v29,
              (const unsigned __int16 **)&Buf1,
              &v44)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   &hstringHeader.Reserved.Reserved1,
                   Buf1,
                   (IRawElementProviderSimple *)v44),
            v6 < 0) )
      {
        v31 = (unsigned int)v6;
        v32 = 5641LL;
        goto LABEL_46;
      }
      v30 = CMessageDialogHelper::AddButton(
              (__int64)v50,
              13679,
              (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
              0);
      v6 = v30;
      if ( v30 < 0 )
      {
        v31 = (unsigned int)v30;
        v32 = 5642LL;
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v32,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v31);
LABEL_47:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_38;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    v33 = *(_DWORD *)(*((_QWORD *)this + 3) + 32LL);
    if ( v33 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v6 = -2147467259;
      *(_QWORD *)&Buf1 = 0LL;
      v44 = 0;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v33,
              v29,
              (const unsigned __int16 **)&Buf1,
              &v44)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   &hstringHeader.Reserved.Reserved1,
                   Buf1,
                   (IRawElementProviderSimple *)v44),
            v6 < 0) )
      {
        v31 = (unsigned int)v6;
        v32 = 5649LL;
        goto LABEL_46;
      }
      v34 = CMessageDialogHelper::AddButton(
              (__int64)v50,
              *(_DWORD *)(*((_QWORD *)this + 3) + 32LL),
              (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
              0);
      v6 = v34;
      if ( v34 < 0 )
      {
        v31 = (unsigned int)v34;
        v32 = 5650LL;
        goto LABEL_46;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    *(_QWORD *)&Buf1 = 0LL;
    v44 = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x356Cu,
            v29,
            (const unsigned __int16 **)&Buf1,
            &v44)
      || (v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &hstringHeader.Reserved.Reserved1,
                 Buf1,
                 (IRawElementProviderSimple *)v44),
          v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5654LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v7);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)v48);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v46);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v51);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v52);
      v6 = v7;
      goto LABEL_87;
    }
    v35 = CMessageDialogHelper::AddButton(
            (__int64)v50,
            13676,
            (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
            1);
    v6 = v35;
    if ( v35 >= 0 )
    {
      v35 = CMessageDialogHelper::ShowMessageDialogAndWait(v50, v36);
      v6 = v35;
      if ( v35 >= 0 )
      {
        v38 = *((_DWORD *)v50 + 20);
        if ( CMessageDialogHelper::WasHyperlinkClicked(v50) )
        {
          v38 = 13678;
        }
        if ( IsNightsWatchDesktopError(**((_DWORD **)this + 3)) )
        {
          v41 = 0LL;
          switch ( v38 )
          {
            case 13676:
              v41 = L"SAC_OKAY_BUTTON|";
              break;
            case 13677:
              v41 = L"SAC_SENDFEEDBACK_BUTTON|";
              break;
            case 13678:
              v41 = L"SAC_LEARNMORE_LINK|";
              break;
            case 13679:
              v41 = L"SAC_OPENSTORE_BUTTON|";
              break;
          }
          Buf1 = *(_OWORD *)(v40 + 100);
          WldpTraceLoggingWDACBlockDialogShown((__int64)a2, v39, (__int64)&Buf1, (__int64)v41);
        }
        v42 = *((_QWORD *)this + 3);
        if ( *(_DWORD *)(v42 + 16) == 13680 || *(_DWORD *)(v42 + 16) == 13664 || *(_DWORD *)(v42 + 16) == 13655 )
        {
          a2 = 0LL;
        }
        v35 = CActivationErrorPopup::DoCommand(this, v38, a2);
        v6 = v35;
        if ( v35 >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)v48);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v46);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v51);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v52);
          v6 = 0;
          goto LABEL_87;
        }
        v37 = 5698LL;
      }
      else
      {
        v37 = 5658LL;
      }
    }
    else
    {
      v37 = 5655LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v37,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
      (const char *)(unsigned int)v35);
    goto LABEL_47;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    5582LL,
    (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
    (const char *)(unsigned int)v4);
LABEL_87:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
  return (unsigned int)v6;
}
