/*
 * XREFs of ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z @ 0x18042D298
 * Callers:
 *     ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ @ 0x18042D1C4 (-ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z @ 0x1800ED6A4 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 *     ?StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ @ 0x18021B6D4 (-StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x18042AE34 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_18042AE34.c)
 *     ??0?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18042B124 (--0-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??1TempProfileWarningActivity@PostBootReminderTelemetry@@QEAA@XZ @ 0x18042B48C (--1TempProfileWarningActivity@PostBootReminderTelemetry@@QEAA@XZ.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x18042B958 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18042CF6C (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18042CFD4 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x18042D03C (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAX_N@Z @ 0x18042D5B8 (-Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ShowTempProfileWarningDialogAndWait(HWND a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v3; // eax
  unsigned int v4; // r8d
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // r8d
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  enum tagCOWAIT_FLAGS v13; // edx
  bool v14; // zf
  unsigned __int16 *v16[3]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v17[3]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v18; // [rsp+50h] [rbp-B0h] BYREF
  void *v19[3]; // [rsp+58h] [rbp-A8h] BYREF
  void *v20[3]; // [rsp+70h] [rbp-90h] BYREF
  HWND v21; // [rsp+88h] [rbp-78h] BYREF
  CMessageDialogHelper *v22[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v23[42]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v21 = a1;
  wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PostBootReminderLogger,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v23);
  v23[0] = &PostBootReminderTelemetry::TempProfileWarningActivity::`vftable';
  PostBootReminderTelemetry::TempProfileWarningActivity::StartActivity((PostBootReminderTelemetry::TempProfileWarningActivity *)v23);
  v22[0] = 0LL;
  v18 = 0;
  v1 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (__int64 *)v22,
         &v21,
         &v18);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F1,
      (int)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v1);
    goto LABEL_31;
  }
  memset(v16, 0, sizeof(v16));
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v16,
         g_hinst,
         0xC940u);
  v2 = v3;
  if ( v3 < 0 )
  {
    v5 = 500LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v3);
LABEL_6:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v16);
    goto LABEL_31;
  }
  v3 = CMessageDialogHelper::SetTitle(v22[0], v16[0], v4);
  v2 = v3;
  if ( v3 < 0 )
  {
    v5 = 501LL;
    goto LABEL_5;
  }
  memset(v17, 0, sizeof(v17));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v17,
         g_hinst,
         0xC941u);
  v2 = v6;
  if ( v6 < 0 )
  {
    v8 = 504LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v6);
LABEL_12:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v17);
    goto LABEL_6;
  }
  v6 = CMessageDialogHelper::SetContent(v22[0], v17[0], v7);
  v2 = v6;
  if ( v6 < 0 )
  {
    v8 = 505LL;
    goto LABEL_11;
  }
  memset(v19, 0, sizeof(v19));
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v19,
         g_hinst,
         0xC943u);
  v2 = v9;
  if ( v9 < 0 )
  {
    v10 = 508LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v9);
LABEL_18:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v19);
    goto LABEL_12;
  }
  v9 = CMessageDialogHelper::AddButton((__int64)v22[0], 0xC943u, (const unsigned __int16 *)v19[0], 0);
  v2 = v9;
  if ( v9 < 0 )
  {
    v10 = 509LL;
    goto LABEL_17;
  }
  memset(v20, 0, sizeof(v20));
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)v20,
          g_hinst,
          0xC942u);
  v2 = v11;
  if ( v11 < 0 )
  {
    v12 = 512LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v20);
    goto LABEL_18;
  }
  v11 = CMessageDialogHelper::AddButton((__int64)v22[0], 0xC942u, (const unsigned __int16 *)v20[0], 2);
  v2 = v11;
  if ( v11 < 0 )
  {
    v12 = 513LL;
    goto LABEL_23;
  }
  v11 = CMessageDialogHelper::ShowMessageDialogAndWait(v22[0], v13);
  v2 = v11;
  if ( v11 < 0 )
  {
    v12 = 515LL;
    goto LABEL_23;
  }
  v14 = *((_DWORD *)v22[0] + 20) == 51523;
  if ( *((_DWORD *)v22[0] + 20) == 51523 )
  {
    WTSLogoffSession(0LL, 0xFFFFFFFF, 0);
    v14 = *((_DWORD *)v22[0] + 20) == 51523;
  }
  PostBootReminderTelemetry::TempProfileWarningActivity::Stop(
    (PostBootReminderTelemetry::TempProfileWarningActivity *)v23,
    v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v16);
  v2 = 0;
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
  PostBootReminderTelemetry::TempProfileWarningActivity::~TempProfileWarningActivity((PostBootReminderTelemetry::TempProfileWarningActivity *)v23);
  return v2;
}
