/*
 * XREFs of ?CreateGuidedTourNotification@WindowsTip@UI@Internal@Windows@@YAJAEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@1PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@4PEAPEAUIToastNotification@824@@Z @ 0x180333788
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowGuidedTourNotification__lambda_93e21f3d8a5a6bad689ee287a1f5605a___ @ 0x180330C44 (Windows--Internal--UI--WindowsTip--CreateAndShowGuidedTourNotification__lambda_93e21f3d8a5a6bad6.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180279558 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x1803313AC (--$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z.c)
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@_N@Z @ 0x180337504 (-SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications.c)
 *     ?UpdateSoftLandingMetadataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHWND__@@PEBUtagRECT@@3PEBG4@Z @ 0x18033A518 (-UpdateSoftLandingMetadataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom.c)
 *     ?UpdateToastTemplateWithDataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@@Z @ 0x18033AF1C (-UpdateToastTemplateWithDataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@D.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 (__fastcall *v14)(PCWSTR, _QWORD, Windows::Internal::UI::WindowsTip **); // rbx
  int updated; // eax
  HSTRING v16; // r9
  unsigned int v17; // ebx
  __int64 v18; // rdx
  const unsigned __int16 *v19; // rbx
  const struct tagRECT *v20; // rax
  int v21; // eax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **); // rdi
  int v24; // eax
  HSTRING v25; // r8
  bool v26; // r9
  __int64 v27; // rdx
  Windows::Internal::UI::WindowsTip *v28; // rax
  const unsigned __int16 *v30; // [rsp+38h] [rbp-69h]
  Windows::Internal::UI::WindowsTip *v31; // [rsp+40h] [rbp-61h] BYREF
  __int64 v32; // [rsp+48h] [rbp-59h] BYREF
  Windows::Internal::UI::WindowsTip *v33; // [rsp+50h] [rbp-51h] BYREF
  PCWSTR StringRawBuffer; // [rsp+58h] [rbp-49h] BYREF
  struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *v35; // [rsp+60h] [rbp-41h]
  struct tagRECT *v36; // [rsp+68h] [rbp-39h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-31h] BYREF
  __int64 v38; // [rsp+88h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+47h]

  StringRawBuffer = a4;
  v35 = a5;
  v36 = a8;
  v11 = *((_QWORD *)this + 9);
  if ( v11 == *((_QWORD *)this + 10) )
  {
    v12 = 1444LL;
LABEL_25:
    v17 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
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
    v13 = 1;
  v33 = 0LL;
  v14 = *(__int64 (__fastcall **)(PCWSTR, _QWORD, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)a4 + 64LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
  updated = v14(StringRawBuffer, v13, &v33);
  v17 = updated;
  if ( updated < 0 )
  {
    v18 = 1452LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)updated);
    goto LABEL_23;
  }
  updated = Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithDataForGuidedTours(v33, this, string, v16);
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
  v19 = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v20 = (const struct tagRECT *)WindowsGetStringRawBuffer((HSTRING)string, 0LL);
  updated = Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadataForGuidedTours(
              v33,
              this,
              v35,
              a6,
              a7,
              v20,
              v19,
              v30);
  v17 = updated;
  if ( updated < 0 )
  {
    v18 = 1464LL;
    goto LABEL_11;
  }
  v32 = 0LL;
  v38 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotification",
    0x2Bu,
    0x2Au);
  v21 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
          v38,
          &v32);
  v17 = v21;
  if ( v21 >= 0 )
  {
    v31 = 0LL;
    v22 = v32;
    v23 = *(__int64 (__fastcall **)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v32 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
    v24 = v23(v22, v33, &v31);
    v17 = v24;
    if ( v24 >= 0 )
    {
      v24 = Windows::Internal::UI::WindowsTip::SetNotificationIdentity(v31, a2, v25, v26);
      v17 = v24;
      if ( v24 >= 0 )
      {
        v28 = v31;
        v31 = 0LL;
        *(_QWORD *)&v36->left = v28;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
        v17 = 0;
        goto LABEL_23;
      }
      v27 = 1470LL;
    }
    else
    {
      v27 = 1469LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v24);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5BB,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v21);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
LABEL_23:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
  return v17;
}
