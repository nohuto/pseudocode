/*
 * XREFs of _lambda_9f71f3ef098cb749bd75b8b17068d4b3_::operator() @ 0x1804B0104
 * Callers:
 *     _lambda_d546097c6878b8b67deeeab67c3549e1_::operator() @ 0x1804B0154 (_lambda_d546097c6878b8b67deeeab67c3549e1_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804B41E0 (-_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

void __fastcall lambda_9f71f3ef098cb749bd75b8b17068d4b3_::operator()(__int64 a1)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v2; // rcx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = **(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter ***)a1;
  if ( *((_QWORD *)v2 + 7) )
  {
    v3 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterUIAElement(v2);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C4,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v3);
  }
  wil::ActivityBase<1,35184372088832,5>::Stop(*(_QWORD *)(a1 + 8), 0);
}
