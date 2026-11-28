/*
 * XREFs of ?_GetFeedbackContextFromExePath@CShellFeedbackService@@AEAAJPEBGPEAPEAUIFeedbackHubApp@@@Z @ 0x180219880
 * Callers:
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z @ 0x1802195B4 (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAY00$$CBGAEAY00$$CBGAEAY00$$CBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@AEAY00$$CBG22AEAPEBG@Z @ 0x1802173AC (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAY00$$CBGAEAY00$$C.c)
 */

__int64 __fastcall CShellFeedbackService::_GetFeedbackContextFromExePath(
        CShellFeedbackService *this,
        const WCHAR *a2,
        struct IFeedbackHubApp **a3)
{
  int v4; // ebx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  const WCHAR *v8; // [rsp+48h] [rbp+10h] BYREF
  struct IFeedbackHubApp *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a2;
  v7 = HIDWORD(this);
  v9 = 0LL;
  *a3 = 0LL;
  v6 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,unsigned short const (&)[1],unsigned short const (&)[1],unsigned short const (&)[1],unsigned short const * &>(
         (volatile signed __int32 **)&v9,
         &v6,
         &pszDefault,
         &pszDefault,
         &pszDefault,
         &v8);
  if ( v4 >= 0 )
  {
    *a3 = v9;
    v9 = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v4;
}
