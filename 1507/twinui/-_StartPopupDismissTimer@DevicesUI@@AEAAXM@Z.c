/*
 * XREFs of ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x1805A4F18
 * Callers:
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1805A382C (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z @ 0x1805A5568 (-_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z.c)
 * Callees:
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011E8F4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180137A84 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SetHandler@V_lambda_26a8117ee88338a6642b0303ddea1a2c_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_26a8117ee88338a6642b0303ddea1a2c_@@@Z @ 0x1805A13B8 (--$SetHandler@V_lambda_26a8117ee88338a6642b0303ddea1a2c_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     WPP_SF_g @ 0x1805A5B7C (WPP_SF_g.c)
 */

void __fastcall DevicesUI::_StartPopupDismissTimer(DevicesUI *this, float a2)
{
  void ***v2; // rdi
  _QWORD *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = (void ***)((char *)this + 744);
  if ( !*((_QWORD *)this + 93) )
  {
    v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = (__int64)v4;
    if ( v4 )
    {
      *v4 = 0LL;
      v4[1] = 0LL;
      v4[2] = LODWORD(a2);
    }
    else
    {
      v5 = 0LL;
    }
    CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(v2);
    *v2 = (void **)v5;
    if ( v5 )
    {
      v6 = *((_QWORD *)this + 67);
      DirectUI::SimpleTimer::SetHandler<_lambda_26a8117ee88338a6642b0303ddea1a2c_>(v5, &v6);
    }
  }
  if ( *v2 )
  {
    *((float *)*v2 + 4) = a2;
    DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)*v2, *((float *)*v2 + 4));
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_g(*((_QWORD *)WPP_GLOBAL_Control + 12));
    }
  }
}
