/*
 * XREFs of ?SuppressToastPopup@@YAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x1804B27A8
 * Callers:
 *     ??$CreateAndShowNotification@V_lambda_141add1b3552437ef728d488c9e0391e_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@AEBV_lambda_141add1b3552437ef728d488c9e0391e_@@@Z @ 0x1804AEEB0 (--$CreateAndShowNotification@V_lambda_141add1b3552437ef728d488c9e0391e_@@@@YAJAEBUSOFTLANDING_NO.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SuppressToastPopup(struct Windows::UI::Notifications::IToastNotification *a1)
{
  int v2; // eax
  __int64 v3; // rdx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v2 = (**(__int64 (__fastcall ***)(struct Windows::UI::Notifications::IToastNotification *, GUID *, __int64 *))a1)(
         a1,
         &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7,
         &v8);
  v4 = v2;
  if ( v2 >= 0 )
  {
    LOBYTE(v3) = 1;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 80LL))(v8, v3);
    v4 = v2;
    if ( v2 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 215LL;
  }
  else
  {
    v5 = 211LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v2);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v4;
}
