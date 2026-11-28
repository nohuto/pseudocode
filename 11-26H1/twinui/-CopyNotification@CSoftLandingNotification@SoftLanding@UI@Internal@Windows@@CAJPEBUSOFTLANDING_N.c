/*
 * XREFs of ?CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_NOTIFICATION@2345@PEAU62345@@Z @ 0x18033DB54
 * Callers:
 *     ?RuntimeClassInitialize@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJPEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@I@Z @ 0x18033E8A0 (-RuntimeClassInitialize@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJPEAUSOFTLAND.c)
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180341974 (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification(
        HSTRING *a1,
        HSTRING *a2)
{
  HSTRING v4; // rcx
  HSTRING v5; // rcx
  HRESULT v6; // esi
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *a1;
  if ( !v4 )
    return 2147942487LL;
  if ( !WindowsGetStringLen(v4) )
    return 2147942487LL;
  if ( *((_DWORD *)a1 + 10) != 2 && *((_DWORD *)a1 + 10) != 3 )
  {
    v5 = a1[4];
    if ( !v5 || !WindowsGetStringLen(v5) )
      return 2147942487LL;
  }
  v6 = WindowsDuplicateString(*a1, a2);
  if ( v6 < 0 )
  {
    v7 = 53LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\softlanding\\lib\\SoftLandingPresenter.h",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = WindowsDuplicateString(a1[1], a2 + 1);
  if ( v6 < 0 )
  {
    v7 = 54LL;
    goto LABEL_9;
  }
  v6 = WindowsDuplicateString(a1[2], a2 + 2);
  if ( v6 < 0 )
  {
    v7 = 55LL;
    goto LABEL_9;
  }
  v6 = WindowsDuplicateString(a1[3], a2 + 3);
  if ( v6 < 0 )
  {
    v7 = 56LL;
    goto LABEL_9;
  }
  v6 = WindowsDuplicateString(a1[4], a2 + 4);
  if ( v6 < 0 )
  {
    v7 = 57LL;
    goto LABEL_9;
  }
  v6 = WindowsDuplicateString(a1[6], a2 + 6);
  if ( v6 < 0 )
  {
    v7 = 58LL;
    goto LABEL_9;
  }
  *((_DWORD *)a2 + 10) = *((_DWORD *)a1 + 10);
  *((_DWORD *)a2 + 11) = *((_DWORD *)a1 + 11);
  return 0LL;
}
