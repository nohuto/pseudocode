/*
 * XREFs of ?ShowWindowAttempted@TabletModePositioner@@UEAAXPEAUIApplicationView@@IPEAK@Z @ 0x1804C0FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x1800594DC (-IsTabletMode@TabletModePositioner@@AEAA_NXZ.c)
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180074238 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x180074328 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 *     ??1?$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ @ 0x180074464 (--1-$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0AEAPEAUIApplicationView@@AEAI@ShowWindowAttempted@TabletModeTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAUIApplicationView@@AEAI@Z @ 0x1804BC2F8 (--$-0AEAPEAUIApplicationView@@AEAI@ShowWindowAttempted@TabletModeTraceLogging@@AEAA@U-$integral_.c)
 *     ?IsOperableView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z @ 0x1804BFEC8 (-IsOperableView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

void __fastcall TabletModePositioner::ShowWindowAttempted(
        TabletModePositioner *this,
        struct IApplicationView *a2,
        unsigned int a3,
        unsigned int *a4)
{
  TabletModePositioner *v7; // rcx
  unsigned int v8; // [rsp+20h] [rbp-188h] BYREF
  struct IApplicationView *v9; // [rsp+28h] [rbp-180h] BYREF
  volatile signed __int32 *v10[40]; // [rsp+30h] [rbp-178h] BYREF

  v8 = a3;
  v9 = a2;
  TabletModeTraceLogging::ShowWindowAttempted::ShowWindowAttempted(
    (TabletModeTraceLogging::ShowWindowAttempted *)v10,
    (char)a2,
    &v9,
    &v8);
  if ( (unsigned __int8)TabletModePositioner::IsTabletMode((TabletModePositioner *)((char *)this - 120))
    && TabletModePositioner::IsOperableView(v7, a2) )
  {
    *a4 = 2
        - ((*(unsigned int (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 8) + 168LL))(
             *((_QWORD *)this + 8),
             a2) != 0);
  }
  else
  {
    *a4 = 0;
  }
  wil::ActivityBase<0,0,5>::Stop((__int64)v10);
  v10[0] = (volatile signed __int32 *)&TabletModeTraceLogging::ShowWindowAttempted::`vftable';
  wil::ActivityBase<0,0,5>::Destroy(v10);
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>((__int64)v10);
}
