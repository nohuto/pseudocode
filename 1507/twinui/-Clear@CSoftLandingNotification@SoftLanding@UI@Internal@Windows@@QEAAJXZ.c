/*
 * XREFs of ?Clear@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804B04DC
 * Callers:
 *     ??1CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x1804AFEA8 (--1CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAA@XZ.c)
 *     _lambda_8453d51b62a8a7fa4616e7679943a58a_::operator() @ 0x1804B0014 (_lambda_8453d51b62a8a7fa4616e7679943a58a_--operator().c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEAUSOFTLANDING_NOTIFICATION@2345@@Z @ 0x1804B0A1C (-DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEAUSOFTLANDING.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingNotification::Clear(
        Windows::Internal::UI::SoftLanding::CSoftLandingNotification *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::DeleteNotification(this);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x26,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.h",
      (const char *)(unsigned int)v1);
  return v2;
}
