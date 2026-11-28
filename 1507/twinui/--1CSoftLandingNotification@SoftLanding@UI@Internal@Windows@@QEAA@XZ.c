/*
 * XREFs of ??1CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x1804AFEA8
 * Callers:
 *     ??1CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAA@XZ @ 0x1804AFEDC (--1CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAA@XZ.c)
 *     ?Release@?$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@UEAAKXZ @ 0x1804B1290 (-Release@-$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@UEAAKX.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804B04DC (-Clear@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 */

void __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingNotification::~CSoftLandingNotification(
        Windows::Internal::UI::SoftLanding::CSoftLandingNotification *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::Clear(this);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.h",
      (const char *)(unsigned int)v1);
}
