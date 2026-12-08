/*
 * XREFs of ?CreateGuidedTourNotification@WindowsTip@UI@Internal@Windows@@YAJAEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@1PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@4PEAPEAUIToastNotification@824@@Z
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowGuidedTourNotification__lambda_93e21f3d8a5a6bad689ee287a1f5605a___
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@_N@Z
 *     ?UpdateSoftLandingMetadataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHWND__@@PEBUtagRECT@@3PEBG4@Z
 *     ?UpdateToastTemplateWithDataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateGuidedTourNotification(
        Windows::Internal::UI::WindowsTip *this,
        struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *a2,
        struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *string,
        const WCHAR *a4,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a5,
        HWND a6,
        struct tagRECT *a7,
        struct tagRECT *a8)
{
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned int v13; // edi
  __int64 (__fastcall *v14)(const WCHAR *, _QWORD, Windows::Internal::UI::WindowsTip **); // rbx
  int updated; // eax
  HSTRING v16; // r9
  unsigned int v17; // ebx
  __int64 v18; // rdx
  unsigned __int16 *v19; // rbx
  struct tagRECT *v20; // rax
  int v21; // eax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **); // rdi
  int v24; // eax
  HSTRING v25; // r8
  __int64 v26; // rdx
  Windows::Internal::UI::WindowsTip *v27; // rax
  Windows::Internal::UI::WindowsTip *v29; // [rsp+40h] [rbp-61h] BYREF
  __int64 v30; // [rsp+48h] [rbp-59h] BYREF
  Windows::Internal::UI::WindowsTip *v31; // [rsp+50h] [rbp-51h] BYREF
  const WCHAR *StringRawBuffer; // [rsp+58h] [rbp-49h] BYREF
  struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *v33; // [rsp+60h] [rbp-41h]
  struct tagRECT *v34; // [rsp+68h] [rbp-39h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-31h] BYREF
  __int64 v36; // [rsp+88h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+47h]

  StringRawBuffer = a4;
  v33 = a5;
  v34 = a8;
  v11 = *((_QWORD *)this + 9);
  if ( v11 == *((_QWORD *)this + 10) )
  {
    v12 = 1444LL;
LABEL_25:
    v17 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)0x80070057LL);
    return v17;
  }
  if ( !a6 || !a7 )
  {
    v12 = 1445LL;
    goto LABEL_25;
  }
  v13 = 5;
  if ( *(_QWORD *)(v11 + 64) )
  {
    v13 = 1;
  }
  v31 = 0LL;
  v14 = *(__int64 (__fastcall **)(const WCHAR *, _QWORD, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)a4 + 64LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
  updated = v14(StringRawBuffer, v13, &v31);
  v17 = updated;
  if ( updated < 0 )
  {
    v18 = 1452LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)updated);
    goto LABEL_23;
  }
  updated = Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithDataForGuidedTours(v31, this, string, v16);
  v17 = updated;
  if ( updated < 0 )
  {
    v18 = 1453LL;
    goto LABEL_11;
  }
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)string, 0LL);
  SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
    &StringRawBuffer,
    (int *)a6,
    (int *)a6 + 1,
    (int *)a6 + 2,
    (int *)a6 + 3);
  v19 = (unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v20 = (struct tagRECT *)WindowsGetStringRawBuffer((HSTRING)string, 0LL);
  updated = Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadataForGuidedTours(
              (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))v31,
              this,
              v33,
              (unsigned int *)a6,
              a7,
              v20,
              v19);
  v17 = updated;
  if ( updated < 0 )
  {
    v18 = 1464LL;
    goto LABEL_11;
  }
  v30 = 0LL;
  v36 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotification",
    0x2Bu,
    0x2Au);
  v21 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
          v36,
          &v30);
  v17 = v21;
  if ( v21 >= 0 )
  {
    v29 = 0LL;
    v22 = v30;
    v23 = *(__int64 (__fastcall **)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v30 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
    v24 = v23(v22, v31, &v29);
    v17 = v24;
    if ( v24 >= 0 )
    {
      v24 = Windows::Internal::UI::WindowsTip::SetNotificationIdentity(
              (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))v29,
              a2,
              v25);
      v17 = v24;
      if ( v24 >= 0 )
      {
        v27 = v29;
        v29 = 0LL;
        *(_QWORD *)&v34->left = v27;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
        v17 = 0;
        goto LABEL_23;
      }
      v26 = 1470LL;
    }
    else
    {
      v26 = 1469LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v24);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1467LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v21);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
LABEL_23:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
  return v17;
}
