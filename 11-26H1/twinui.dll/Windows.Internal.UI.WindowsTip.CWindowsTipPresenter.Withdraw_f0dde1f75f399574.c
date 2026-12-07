/*
 * XREFs of ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z
 * Callers:
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ
 * Callees:
 *     ??$?0$0BAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAA@G@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@QEAA_NXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw(HSTRING string)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64 *); // rdi
  int NotificationIdentity; // eax
  __int64 v7; // rdx
  unsigned __int16 *v8; // r8
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, PVOID, __int64); // rsi
  __int64 v11; // rdi
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, PVOID, PVOID, __int64); // r14
  __int64 v16; // rsi
  PVOID Reserved1; // rdi
  HSTRING_HEADER *v18; // rax
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING_HEADER v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+78h] [rbp-88h]
  HSTRING_HEADER v26; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER v27; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR sourceString[64]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR v29[64]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v21 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics2>>(
         v25,
         &v21);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v20 = 0LL;
    v4 = v21;
    v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    NotificationIdentity = v5(v4, &v20);
    v3 = NotificationIdentity;
    if ( NotificationIdentity >= 0 )
    {
      memset_0(sourceString, 0, sizeof(sourceString));
      NotificationIdentity = Windows::Internal::UI::WindowsTip::GetNotificationIdentity(string, sourceString, v8);
      v3 = NotificationIdentity;
      if ( NotificationIdentity >= 0 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61311945>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61311945>::GetImpl'::`2'::impl) )
        {
          memset_0(v29, 0, sizeof(v29));
          NotificationIdentity = StringCchPrintfW(v29, 64LL, L"%i%s");
          v3 = NotificationIdentity;
          if ( NotificationIdentity < 0 )
          {
            v7 = 1960LL;
            goto LABEL_5;
          }
          v14 = v20;
          v15 = *(__int64 (__fastcall **)(__int64, PVOID, PVOID, __int64))(*(_QWORD *)v20 + 64LL);
          v23 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &v22,
            L"Windows.SystemToast.WindowsTip",
            0x1Fu,
            0x1Eu);
          v16 = v23;
          Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, sourceString)[1].Reserved.Reserved1;
          v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, v29);
          v13 = v15(v14, v18[1].Reserved.Reserved1, Reserved1, v16);
          v3 = v13;
        }
        else
        {
          v9 = v20;
          v10 = *(__int64 (__fastcall **)(__int64, PVOID, __int64))(*(_QWORD *)v20 + 56LL);
          v23 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &v22,
            L"Windows.SystemToast.WindowsTip",
            0x1Fu,
            0x1Eu);
          v11 = v23;
          v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, sourceString);
          v13 = v10(v9, v12[1].Reserved.Reserved1, v11);
          v3 = v13;
        }
        if ( v13 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          v3 = 0;
          goto LABEL_16;
        }
        goto LABEL_6;
      }
      v7 = 1953LL;
    }
    else
    {
      v7 = 1950LL;
    }
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)NotificationIdentity);
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1947LL,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v2);
LABEL_16:
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return v3;
}
