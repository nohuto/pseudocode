/*
 * XREFs of ?OnNextApp@CTransportControlsManager@@QEAAJXZ @ 0x18050E150
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x180508FE8 (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 * Callees:
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18007367C (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?Instance@MTCUITelemetry@@KAPEAV1@XZ @ 0x180505238 (-Instance@MTCUITelemetry@@KAPEAV1@XZ.c)
 *     ?StartActivity@MTCUISwitcherPressed@MTCUITelemetry@@QEAAXXZ @ 0x18050EBA0 (-StartActivity@MTCUISwitcherPressed@MTCUITelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall CTransportControlsManager::OnNextApp(CTransportControlsManager *this)
{
  int v2; // ebx
  struct MTCUITelemetry *v3; // rax
  __int64 v4; // rdi
  PVOID *v5; // rcx
  volatile signed __int32 *v7[40]; // [rsp+20h] [rbp-158h] BYREF

  v2 = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids);
  }
  v3 = MTCUITelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)v7,
    *((_QWORD *)v3 + 1),
    (__int64)"MTCUISwitcherPressed");
  v7[0] = (volatile signed __int32 *)&MTCUITelemetry::MTCUISwitcherPressed::`vftable';
  MTCUITelemetry::MTCUISwitcherPressed::StartActivity((MTCUITelemetry::MTCUISwitcherPressed *)v7);
  if ( !*((_BYTE *)this + 192) )
  {
    v4 = *((_QWORD *)this + 4);
    if ( v4 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 80LL))(v4);
      if ( v2 >= 0 )
        goto LABEL_17;
    }
    else
    {
      v2 = -2147467261;
      v5 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_17;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        goto LABEL_13;
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x34u,
        (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids,
        -2147467261);
    }
    v5 = (PVOID *)WPP_GLOBAL_Control;
LABEL_13:
    if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 2u )
      WPP_SF_d((__int64)v5[2], 0x35u, (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids, v2);
  }
LABEL_17:
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v7, v2);
  v7[0] = (volatile signed __int32 *)&MTCUITelemetry::MTCUISwitcherPressed::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(v7);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v7);
  return (unsigned int)v2;
}
