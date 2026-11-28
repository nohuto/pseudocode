/*
 * XREFs of ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ @ 0x18012D7DC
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
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180123EDC (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@$$QEA$$T$$QEAW4ActivationType@CMessageDialogHelper@@$$QEA_N3@Z @ 0x18012A5A4 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@W_ea_18012A5A4.c)
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x18012A950 (--$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x18012AA8C (--$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ??$query_to@UIUnknown@@@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEBAXPEAPEAUIUnknown@@@Z @ 0x18012BB40 (--$query_to@UIUnknown@@@-$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x18012D240 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?ConfigureProperties@CMessageDialogHelper@@QEAAJPEAUIUnknown@@@Z @ 0x18012D494 (-ConfigureProperties@CMessageDialogHelper@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z @ 0x18012EDF0 (-DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z.c)
 *     ?OnActionLink@CActivationErrorPopup@@QEAAXXZ @ 0x180137E98 (-OnActionLink@CActivationErrorPopup@@QEAAXXZ.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1801392A8 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1801393B4 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1801394C0 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?WasHyperlinkClicked@CMessageDialogHelper@@QEAA_NXZ @ 0x18013988C (-WasHyperlinkClicked@CMessageDialogHelper@@QEAA_NXZ.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180139F74 (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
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
  unsigned int v12; // r8d
  HSTRING_HEADER *v13; // rax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // r8
  int v15; // eax
  unsigned int v16; // r8d
  __int64 v17; // rdx
  PVOID Reserved1; // rbx
  unsigned int v19; // r8d
  HSTRING_HEADER *v20; // rax
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // r8
  __int64 v22; // r8
  unsigned int v23; // r8d
  PVOID v24; // rbx
  unsigned int v25; // r8d
  HSTRING_HEADER *v26; // rax
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // r8
  int v28; // eax
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  int v31; // eax
  __int64 v32; // r8
  int v33; // eax
  __int64 v34; // r8
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  unsigned int v37; // edx
  int v38; // eax
  unsigned __int64 v39; // r9
  __int64 v40; // rdx
  int v41; // eax
  enum tagCOWAIT_FLAGS v42; // edx
  __int64 v43; // rdx
  unsigned int v44; // ebx
  unsigned __int16 v46[4]; // [rsp+38h] [rbp-89h] BYREF
  unsigned __int16 *v47; // [rsp+40h] [rbp-81h] BYREF
  int v48; // [rsp+48h] [rbp-79h] BYREF
  __int64 v49; // [rsp+50h] [rbp-71h] BYREF
  __int64 v50; // [rsp+58h] [rbp-69h] BYREF
  CMessageDialogHelper *v51; // [rsp+60h] [rbp-61h] BYREF
  struct IUnknown *v52; // [rsp+68h] [rbp-59h] BYREF
  unsigned __int16 *v53[3]; // [rsp+70h] [rbp-51h] BYREF
  unsigned __int16 *v54[3]; // [rsp+88h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-9h]
  HSTRING_HEADER v57; // [rsp+C0h] [rbp-1h] BYREF
  HSTRING_HEADER v58; // [rsp+E0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v51 = 0LL;
  LOBYTE(v48) = 1;
  LOBYTE(v46[0]) = 0;
  LODWORD(v49) = 1;
  v47 = 0LL;
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,std::nullptr_t,enum CMessageDialogHelper::ActivationType,bool,bool>(
         (__int64 *)&v51,
         &v47,
         (unsigned int *)&v49,
         v46,
         &v48);
  v4 = v2;
  if ( v2 >= 0 )
  {
    memset(v53, 0, sizeof(v53));
    v5 = -2147467259;
    v4 = -2147467259;
    v52 = 0LL;
    v46[0] = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            *(_DWORD *)(*((_QWORD *)this + 3) + 16LL),
            v3,
            (const unsigned __int16 **)&v52,
            v46)
      || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v53,
                 (__int64)v52,
                 v46[0]),
          v4 < 0) )
    {
      v7 = (unsigned int)v4;
      v8 = 5713LL;
      goto LABEL_64;
    }
    v6 = CMessageDialogHelper::SetTitle(v51, v53[0]);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = (unsigned int)v6;
      v8 = 5714LL;
LABEL_64:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v7);
      goto LABEL_65;
    }
    memset(v54, 0, sizeof(v54));
    ErrorMessage = CActivationErrorPopup::_GetErrorMessage(this, v54);
    v4 = ErrorMessage;
    if ( ErrorMessage < 0 )
    {
      v10 = 5717LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)ErrorMessage);
LABEL_10:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v54);
LABEL_65:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v53);
      goto LABEL_66;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 3) + 28LL) )
    {
      v50 = 0LL;
      v56 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Collections.ValueSet",
        0x28u,
        0x27u);
      v11 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(v56, &v50);
      v4 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x165C,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v11);
LABEL_14:
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v50);
        goto LABEL_10;
      }
      v49 = v50;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v49);
      v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &hstringHeader,
              (const WCHAR **)c_MessageDialogContentProp_ExtendedContent,
              v12);
      v15 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v49,
              (HSTRING)v13[1].Reserved.Reserved1,
              v14,
              1);
      v4 = v15;
      if ( v15 < 0 )
      {
        v17 = 5729LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v15);
LABEL_18:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
        goto LABEL_14;
      }
      v47 = v54[0];
      Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)&v47,
                    v16)[1].Reserved.Reserved1;
      v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v57,
              (const WCHAR **)c_MessageDialogContentProp_Primary,
              v19);
      v15 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v49,
              (HSTRING)v20[1].Reserved.Reserved1,
              v21,
              (__int64)Reserved1);
      v4 = v15;
      if ( v15 < 0 )
      {
        v17 = 5733LL;
        goto LABEL_17;
      }
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v4 = -2147467259;
      v47 = 0LL;
      v46[0] = 0;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              *(_DWORD *)(*((_QWORD *)this + 3) + 28LL),
              v22,
              (const unsigned __int16 **)&v47,
              v46)
        || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&hstringHeader,
                   (__int64)v47,
                   v46[0]),
            v4 < 0) )
      {
        v29 = (unsigned int)v4;
        v30 = 5736LL;
        goto LABEL_25;
      }
      v47 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
      v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v57, (const WCHAR **)&v47, v23)[1].Reserved.Reserved1;
      v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v58,
              (const WCHAR **)c_MessageDialogContentProp_Hyperlink,
              v25);
      v28 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v49,
              (HSTRING)v26[1].Reserved.Reserved1,
              v27,
              (__int64)v24);
      v4 = v28;
      if ( v28 < 0 )
      {
        v29 = (unsigned int)v28;
        v30 = 5740LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v30,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v29);
LABEL_26:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_18;
      }
      v52 = 0LL;
      wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::query_to<IUnknown>(
        &v50,
        (__int64)&v52);
      v31 = CMessageDialogHelper::ConfigureProperties(v51, v52);
      v4 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1671,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v31);
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v52);
        goto LABEL_26;
      }
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v52);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v50);
    }
    else
    {
      ErrorMessage = CMessageDialogHelper::SetContent(v51, v54[0]);
      v4 = ErrorMessage;
      if ( ErrorMessage < 0 )
      {
        v10 = 5750LL;
        goto LABEL_9;
      }
    }
    memset(&v57, 0, sizeof(v57));
    v4 = -2147467259;
    v47 = 0LL;
    v46[0] = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x3550u,
            v32,
            (const unsigned __int16 **)&v47,
            v46)
      || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)&v57,
                 (__int64)v47,
                 v46[0]),
          v4 < 0) )
    {
      v35 = (unsigned int)v4;
      v36 = 5755LL;
      goto LABEL_34;
    }
    v33 = CMessageDialogHelper::AddButton((__int64)v51, 0x3550u, (const unsigned __int16 *)v57.Reserved.Reserved1, 0);
    v4 = v33;
    if ( v33 < 0 )
    {
      v35 = (unsigned int)v33;
      v36 = 5756LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v36,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v35);
LABEL_35:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v57);
      goto LABEL_10;
    }
    v37 = *(_DWORD *)(*((_QWORD *)this + 3) + 32LL);
    if ( v37 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v4 = -2147467259;
      v47 = 0LL;
      v46[0] = 0;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v37,
              v34,
              (const unsigned __int16 **)&v47,
              v46)
        || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&hstringHeader,
                   (__int64)v47,
                   v46[0]),
            v4 < 0) )
      {
        v39 = (unsigned int)v4;
        v40 = 5762LL;
        goto LABEL_44;
      }
      v38 = CMessageDialogHelper::AddButton(
              (__int64)v51,
              *(_DWORD *)(*((_QWORD *)this + 3) + 32LL),
              (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
              0);
      v4 = v38;
      if ( v38 < 0 )
      {
        v39 = (unsigned int)v38;
        v40 = 5763LL;
LABEL_44:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v40,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v39);
LABEL_45:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_35;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v47 = 0LL;
    v46[0] = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x2979u,
            v34,
            (const unsigned __int16 **)&v47,
            v46)
      || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)&hstringHeader,
                 (__int64)v47,
                 v46[0]),
          v5 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1688,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v5);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v57);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v54);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v53);
      v4 = v5;
      goto LABEL_66;
    }
    v41 = CMessageDialogHelper::AddButton(
            (__int64)v51,
            0x2979u,
            (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
            1);
    v4 = v41;
    if ( v41 >= 0 )
    {
      v41 = CMessageDialogHelper::ShowMessageDialogAndWait(v51, v42);
      v4 = v41;
      if ( v41 >= 0 )
      {
        v44 = *((_DWORD *)v51 + 20);
        if ( *(_DWORD *)(*((_QWORD *)this + 3) + 28LL) && CMessageDialogHelper::WasHyperlinkClicked(v51) )
        {
          CActivationErrorPopup::OnActionLink(this);
        }
        else
        {
          v41 = CActivationErrorPopup::DoCommand(this, v44, 0LL);
          v4 = v41;
          if ( v41 < 0 )
          {
            v43 = 5782LL;
            goto LABEL_51;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v57);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v54);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v53);
        v4 = 0;
        goto LABEL_66;
      }
      v43 = 5772LL;
    }
    else
    {
      v43 = 5769LL;
    }
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v43,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
      (const char *)(unsigned int)v41);
    goto LABEL_45;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x164D,
    (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
    (const char *)(unsigned int)v2);
LABEL_66:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
  return (unsigned int)v4;
}
