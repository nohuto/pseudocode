/*
 * XREFs of ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x18012E100
 * Callers:
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x18012D6BC (-CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPropertySet@Collections@01@@Z @ 0x180093D08 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHS.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801086C2 (memcmp_0.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180123EDC (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801244B0 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@$$QEA$$T$$QEAW4ActivationType@CMessageDialogHelper@@$$QEA_N3@Z @ 0x18012A5A4 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@W_ea_18012A5A4.c)
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x18012A950 (--$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x18012AA8C (--$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ??$query_to@UIUnknown@@@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEBAXPEAPEAUIUnknown@@@Z @ 0x18012BB40 (--$query_to@UIUnknown@@@-$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x18012D240 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?ConfigureProperties@CMessageDialogHelper@@QEAAJPEAUIUnknown@@@Z @ 0x18012D494 (-ConfigureProperties@CMessageDialogHelper@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z @ 0x18012EDF0 (-DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z.c)
 *     ?IsNightsWatchDesktopError@@YA_NJ@Z @ 0x18013782C (-IsNightsWatchDesktopError@@YA_NJ@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1801393B4 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1801394C0 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?WasHyperlinkClicked@CMessageDialogHelper@@QEAA_NXZ @ 0x18013988C (-WasHyperlinkClicked@CMessageDialogHelper@@QEAA_NXZ.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180139F74 (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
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
  unsigned int v14; // r8d
  HSTRING_HEADER *v15; // rax
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // r8
  int v17; // eax
  unsigned int v18; // r8d
  __int64 v19; // rdx
  PVOID Reserved1; // rbx
  unsigned int v21; // r8d
  HSTRING_HEADER *v22; // rax
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // r8
  __int64 v24; // r8
  unsigned int v25; // r8d
  PVOID v26; // rbx
  unsigned int v27; // r8d
  HSTRING_HEADER *v28; // rax
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // r8
  int v30; // eax
  unsigned __int64 v31; // r9
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // r8
  int v35; // eax
  unsigned __int64 v36; // r9
  __int64 v37; // rdx
  unsigned int v38; // edx
  int v39; // eax
  int v40; // eax
  enum tagCOWAIT_FLAGS v41; // edx
  __int64 v42; // rdx
  unsigned int v43; // ebx
  int v44; // ecx
  __int64 v45; // r8
  const unsigned __int16 *v46; // r9
  __int64 v47; // rax
  unsigned __int16 v49; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v50; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v51; // [rsp+40h] [rbp-C0h] BYREF
  int v52; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v53[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct _GUID Buf1; // [rsp+60h] [rbp-A0h] BYREF
  CMessageDialogHelper *v55; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v56[3]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v57[3]; // [rsp+90h] [rbp-70h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v59; // [rsp+C0h] [rbp-40h]
  HSTRING_HEADER v60; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING_HEADER v61; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v55 = 0LL;
  LOBYTE(v52) = 1;
  LOBYTE(v49) = 0;
  LODWORD(v50) = 1;
  *(_QWORD *)&Buf1.Data1 = 0LL;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,std::nullptr_t,enum CMessageDialogHelper::ActivationType,bool,bool>(
         (__int64 *)&v55,
         &Buf1,
         (unsigned int *)&v50,
         &v49,
         &v52);
  v6 = v4;
  if ( v4 >= 0 )
  {
    memset(v57, 0, sizeof(v57));
    v7 = -2147467259;
    v6 = -2147467259;
    v50 = 0LL;
    v49 = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            *(_DWORD *)(*((_QWORD *)this + 3) + 16LL),
            v5,
            (const unsigned __int16 **)&v50,
            &v49)
      || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v57,
                 (__int64)v50,
                 v49),
          v6 < 0) )
    {
      v9 = (unsigned int)v6;
      v10 = 5586LL;
      goto LABEL_85;
    }
    v8 = CMessageDialogHelper::SetTitle(v55, v57[0]);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = (unsigned int)v8;
      v10 = 5587LL;
LABEL_85:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v9);
      goto LABEL_86;
    }
    memset(v56, 0, sizeof(v56));
    switch ( *(_DWORD *)(*((_QWORD *)this + 3) + 20LL) )
    {
      case 0x3558:
        ErrorMessage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                         (__int64)v56,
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
                         (__int64)v56,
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
                         (__int64)v56,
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
        ErrorMessage = CActivationErrorPopup::_GetErrorMessage(this, v56);
        v6 = ErrorMessage;
        if ( ErrorMessage < 0 )
        {
          v12 = 5605LL;
LABEL_12:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v12,
            (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
            (const char *)(unsigned int)ErrorMessage);
LABEL_13:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v56);
LABEL_86:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v57);
          goto LABEL_87;
        }
        break;
    }
    v51 = 0LL;
    v59 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v13 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(v59, &v51);
    v6 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15EC,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v13);
LABEL_22:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v51);
      goto LABEL_13;
    }
    v50 = v51;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v50);
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)c_MessageDialogContentProp_ExtendedContent,
            v14);
    v17 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v50,
            (HSTRING)v15[1].Reserved.Reserved1,
            v16,
            1);
    v6 = v17;
    if ( v17 < 0 )
    {
      v19 = 5617LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v17);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
      goto LABEL_22;
    }
    *(_QWORD *)&Buf1.Data1 = v56[0];
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&Buf1, v18)[1].Reserved.Reserved1;
    v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v60,
            (const WCHAR **)c_MessageDialogContentProp_Primary,
            v21);
    v17 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v50,
            (HSTRING)v22[1].Reserved.Reserved1,
            v23,
            (__int64)Reserved1);
    v6 = v17;
    if ( v17 < 0 )
    {
      v19 = 5621LL;
      goto LABEL_25;
    }
    Buf1 = *(struct _GUID *)(*((_QWORD *)this + 3) + 100LL);
    if ( memcmp_0(&Buf1, &unk_18042E640, 0x10uLL) )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v6 = -2147467259;
      *(_QWORD *)&Buf1.Data1 = 0LL;
      v49 = 0;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              0x356Eu,
              v24,
              (const unsigned __int16 **)&Buf1,
              &v49)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&hstringHeader,
                   *(__int64 *)&Buf1.Data1,
                   v49),
            v6 < 0) )
      {
        v31 = (unsigned int)v6;
        v32 = 5626LL;
        goto LABEL_34;
      }
      *(_QWORD *)&Buf1.Data1 = hstringHeader.Reserved.Reserved1;
      v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)&Buf1, v25)[1].Reserved.Reserved1;
      v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v61,
              (const WCHAR **)c_MessageDialogContentProp_Hyperlink,
              v27);
      v30 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v50,
              (HSTRING)v28[1].Reserved.Reserved1,
              v29,
              (__int64)v26);
      v6 = v30;
      if ( v30 < 0 )
      {
        v31 = (unsigned int)v30;
        v32 = 5630LL;
LABEL_34:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v32,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v31);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_26;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    v53[0] = 0LL;
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::query_to<IUnknown>(
      &v51,
      (__int64)v53);
    v33 = CMessageDialogHelper::ConfigureProperties(v55, v53[0]);
    v6 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1604,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v33);
LABEL_38:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)v53);
      goto LABEL_26;
    }
    Buf1 = *(struct _GUID *)(*((_QWORD *)this + 3) + 100LL);
    if ( memcmp_0(&Buf1, &unk_18042E640, 0x10uLL) && memcmp_0(&Buf1, &unk_18042E650, 0x10uLL) )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v6 = -2147467259;
      *(_QWORD *)&Buf1.Data1 = 0LL;
      v49 = 0;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              0x356Fu,
              v34,
              (const unsigned __int16 **)&Buf1,
              &v49)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&hstringHeader,
                   *(__int64 *)&Buf1.Data1,
                   v49),
            v6 < 0) )
      {
        v36 = (unsigned int)v6;
        v37 = 5641LL;
        goto LABEL_46;
      }
      v35 = CMessageDialogHelper::AddButton(
              (__int64)v55,
              0x356Fu,
              (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
              0);
      v6 = v35;
      if ( v35 < 0 )
      {
        v36 = (unsigned int)v35;
        v37 = 5642LL;
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v37,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v36);
LABEL_47:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_38;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    v38 = *(_DWORD *)(*((_QWORD *)this + 3) + 32LL);
    if ( v38 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v6 = -2147467259;
      *(_QWORD *)&Buf1.Data1 = 0LL;
      v49 = 0;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v38,
              v34,
              (const unsigned __int16 **)&Buf1,
              &v49)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&hstringHeader,
                   *(__int64 *)&Buf1.Data1,
                   v49),
            v6 < 0) )
      {
        v36 = (unsigned int)v6;
        v37 = 5649LL;
        goto LABEL_46;
      }
      v39 = CMessageDialogHelper::AddButton(
              (__int64)v55,
              *(_DWORD *)(*((_QWORD *)this + 3) + 32LL),
              (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
              0);
      v6 = v39;
      if ( v39 < 0 )
      {
        v36 = (unsigned int)v39;
        v37 = 5650LL;
        goto LABEL_46;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    *(_QWORD *)&Buf1.Data1 = 0LL;
    v49 = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x356Cu,
            v34,
            (const unsigned __int16 **)&Buf1,
            &v49)
      || (v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)&hstringHeader,
                 *(__int64 *)&Buf1.Data1,
                 v49),
          v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1616,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v7);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)v53);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v51);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v56);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v57);
      v6 = v7;
      goto LABEL_87;
    }
    v40 = CMessageDialogHelper::AddButton(
            (__int64)v55,
            0x356Cu,
            (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
            1);
    v6 = v40;
    if ( v40 >= 0 )
    {
      v40 = CMessageDialogHelper::ShowMessageDialogAndWait(v55, v41);
      v6 = v40;
      if ( v40 >= 0 )
      {
        v43 = *((_DWORD *)v55 + 20);
        if ( CMessageDialogHelper::WasHyperlinkClicked(v55) )
          v43 = 13678;
        if ( IsNightsWatchDesktopError(**((_DWORD **)this + 3)) )
        {
          v46 = 0LL;
          switch ( v43 )
          {
            case 0x356Cu:
              v46 = L"SAC_OKAY_BUTTON|";
              break;
            case 0x356Du:
              v46 = L"SAC_SENDFEEDBACK_BUTTON|";
              break;
            case 0x356Eu:
              v46 = L"SAC_LEARNMORE_LINK|";
              break;
            case 0x356Fu:
              v46 = L"SAC_OPENSTORE_BUTTON|";
              break;
          }
          Buf1 = *(struct _GUID *)(v45 + 100);
          WldpTraceLoggingWDACBlockDialogShown(a2, v44, &Buf1, v46);
        }
        v47 = *((_QWORD *)this + 3);
        if ( *(_DWORD *)(v47 + 16) == 13680 || *(_DWORD *)(v47 + 16) == 13664 || *(_DWORD *)(v47 + 16) == 13655 )
          a2 = 0LL;
        v40 = CActivationErrorPopup::DoCommand(this, v43, a2);
        v6 = v40;
        if ( v40 >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)v53);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v51);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v56);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v57);
          v6 = 0;
          goto LABEL_87;
        }
        v42 = 5698LL;
      }
      else
      {
        v42 = 5658LL;
      }
    }
    else
    {
      v42 = 5655LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v42,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
      (const char *)(unsigned int)v40);
    goto LABEL_47;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x15CE,
    (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
    (const char *)(unsigned int)v4);
LABEL_87:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
  return (unsigned int)v6;
}
