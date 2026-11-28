/*
 * XREFs of ?OnApplicationViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800596D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180074238 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x180074328 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 *     ??1?$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ @ 0x180074464 (--1-$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$?0AEAPEAUIApplicationView@@@ApplicationViewChangedFocus@TabletModeTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAUIApplicationView@@@Z @ 0x1804BC140 (--$-0AEAPEAUIApplicationView@@@ApplicationViewChangedFocus@TabletModeTraceLogging@@AEAA@U-$integ.c)
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1804BE5C8 (-ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1804C3644 (-ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall TabletModePositioner::OnApplicationViewChanged(__int64 a1, struct IApplicationView *a2, int a3)
{
  _QWORD v6[40]; // [rsp+30h] [rbp-158h] BYREF

  if ( *(_DWORD *)(a1 + 72) == 1 )
  {
    if ( *(_DWORD *)(a1 + 76) == 1 )
    {
      if ( a3 == 1 || a3 == 4 )
        goto LABEL_10;
      if ( a3 > 6 )
      {
        if ( a3 <= 8 )
        {
          TabletModeTraceLogging::ApplicationViewChangedFocus::ApplicationViewChangedFocus((TabletModeTraceLogging::ApplicationViewChangedFocus *)v6);
          TabletModePositioner::ForegroundViewChanged((TabletModePositioner *)(a1 - 96), a2);
          wil::ActivityBase<0,0,5>::Stop(v6);
          v6[0] = &TabletModeTraceLogging::ApplicationViewChangedFocus::`vftable';
          wil::ActivityBase<0,0,5>::Destroy(v6);
          wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>(v6);
          return 0LL;
        }
        if ( a3 == 12 )
LABEL_10:
          TabletModePositioner::ViewRemoved((TabletModePositioner *)(a1 - 96), a2);
      }
    }
    return 0LL;
  }
  return 2147947423LL;
}
