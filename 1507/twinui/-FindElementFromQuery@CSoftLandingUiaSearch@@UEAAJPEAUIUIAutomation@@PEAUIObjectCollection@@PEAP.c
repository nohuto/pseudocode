/*
 * XREFs of ?FindElementFromQuery@CSoftLandingUiaSearch@@UEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1804B6730
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@SoftLandingTelemetry@@KAPEAV1@XZ @ 0x1800D2A34 (-Instance@SoftLandingTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??1FindUiaElement@SoftLandingTelemetry@@QEAA@XZ @ 0x1804B6420 (--1FindUiaElement@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@FindUiaElement@SoftLandingTelemetry@@QEAAXXZ @ 0x1804B6940 (-StartActivity@FindUiaElement@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1804B6EE4 (-_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUI.c)
 */

__int64 __fastcall CSoftLandingUiaSearch::FindElementFromQuery(
        CSoftLandingUiaSearch *this,
        struct IUIAutomation *a2,
        struct IObjectCollection *a3,
        struct IUIAutomationElement **a4,
        HWND *pvAttribute)
{
  struct SoftLandingTelemetry *v9; // rax
  int RootElement; // ebx
  volatile signed __int32 *v12[40]; // [rsp+30h] [rbp-178h] BYREF

  v9 = SoftLandingTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v12,
    *((_QWORD *)v9 + 1),
    (__int64)"FindUiaElement");
  v12[0] = (volatile signed __int32 *)&SoftLandingTelemetry::FindUiaElement::`vftable';
  SoftLandingTelemetry::FindUiaElement::StartActivity((SoftLandingTelemetry::FindUiaElement *)v12);
  RootElement = CSoftLandingUiaSearch::_FindRootElement(this, a2, a3, a4, pvAttribute);
  if ( RootElement >= 0 )
  {
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v12, 0);
    RootElement = 0;
  }
  SoftLandingTelemetry::FindUiaElement::~FindUiaElement(v12);
  return (unsigned int)RootElement;
}
