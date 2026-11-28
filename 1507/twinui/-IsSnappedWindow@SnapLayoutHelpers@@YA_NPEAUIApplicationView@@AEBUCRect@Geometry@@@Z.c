/*
 * XREFs of ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x1804A25D4
 * Callers:
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x18049B2A0 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@P.c)
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@@Z @ 0x18049E580 (-TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIAppli.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJXZ @ 0x1804A4418 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJXZ.c)
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180037AF0 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AAAC (-InternalRelease@-$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YA?AW4SnapRegion@@PEAUIApplicationView@@@Z @ 0x1804A1708 (-DetermineSnapRegionForView@SnapLayoutHelpers@@YA-AW4SnapRegion@@PEAUIApplicationView@@@Z.c)
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z @ 0x1804A2908 (-IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z.c)
 */

char __fastcall SnapLayoutHelpers::IsSnappedWindow(
        int (__fastcall ***this)(ApplicationViewHelpers *, GUID *, __int64 *),
        struct IApplicationView *a2,
        const struct Geometry::CRect *a3)
{
  int (__fastcall **v3)(ApplicationViewHelpers *, GUID *, __int64 *); // rax
  char v5; // si
  struct IApplicationView *v6; // rdx
  __int64 WindowForView; // rax
  unsigned int v8; // eax
  int v10; // [rsp+40h] [rbp+8h] BYREF
  struct IApplicationView *v11; // [rsp+48h] [rbp+10h] BYREF
  CCommonApplicationViewArrangePosition *v12; // [rsp+50h] [rbp+18h] BYREF

  v11 = a2;
  v3 = *this;
  v5 = 0;
  v12 = 0LL;
  if ( v3[8]((ApplicationViewHelpers *)this, (GUID *)&v10, (__int64 *)a3) >= 0 )
  {
    if ( v10 )
    {
      Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v12);
      if ( (*this)[10]((ApplicationViewHelpers *)this, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, (__int64 *)&v12) >= 0
        && (*(int (__fastcall **)(CCommonApplicationViewArrangePosition *, struct IApplicationView **))(*(_QWORD *)v12 + 32LL))(
             v12,
             &v11) >= 0
        && ((_DWORD)v11 == 2 || (_DWORD)v11 == 4) )
      {
        WindowForView = ApplicationViewHelpers::GetWindowForView(this, v6);
        if ( (unsigned int)IsWindowArranged(WindowForView) )
        {
          v8 = SnapLayoutHelpers::DetermineSnapRegionForView((__int64)this);
          if ( (unsigned __int8)SnapLayoutHelpers::IsValidSnapRegion(v8) )
            v5 = 1;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v12);
  return v5;
}
