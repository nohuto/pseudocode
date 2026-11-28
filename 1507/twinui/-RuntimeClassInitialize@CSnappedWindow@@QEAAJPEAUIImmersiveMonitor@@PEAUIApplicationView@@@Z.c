/*
 * XREFs of ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x1804A2FE8
 * Callers:
 *     ??$MakeAndInitialize@VCSnappedWindow@@V1@AEAPEAUIImmersiveMonitor@@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVCSnappedWindow@@AEAPEAUIImmersiveMonitor@@AEAPEAUIApplicationView@@@Z @ 0x1804A2B8C (--$MakeAndInitialize@VCSnappedWindow@@V1@AEAPEAUIImmersiveMonitor@@AEAPEAUIApplicationView@@@Det.c)
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180037AF0 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180061A20 (-CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180096674 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ??4?$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispatcherSink@@@Z @ 0x1800C5FB0 (--4-$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispa.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180242314 (-CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x1804A17E0 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 */

__int64 __fastcall CSnappedWindow::RuntimeClassInitialize(
        CSnappedWindow *this,
        struct IImmersiveMonitor *a2,
        struct IApplicationView *a3)
{
  int (__fastcall ****v3)(ApplicationViewHelpers *, GUID *, __int64 *); // r14
  struct IApplicationView *v6; // rdx
  char CanResizeView; // al
  int (__fastcall ***v8)(ApplicationViewHelpers *, GUID *, __int64 *); // rcx
  bool v9; // bl
  struct IApplicationView *v10; // rdx
  HWND WindowForView; // rax
  struct IApplicationView *v12; // rdx
  int (__fastcall ***v13)(ApplicationViewHelpers *, GUID *, __int64 *); // rcx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // r9
  __int64 v17; // rdx
  _QWORD v19[2]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v20[16]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = (int (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))((char *)this + 32);
  Microsoft::WRL::ComPtr<ITimedTileEventDispatcherSink>::operator=((__int64 *)this + 4, (__int64)a3);
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)this + 3, (__int64)a2);
  CanResizeView = ApplicationViewHelpers::CanResizeView(*v3, v6);
  v8 = *v3;
  v9 = 0;
  *((_BYTE *)this + 16) = CanResizeView;
  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(v8, v10);
  if ( WindowForView )
    v9 = (GetWindowLongPtrW(WindowForView, -16) & 0x20000) != 0;
  v13 = *v3;
  *((_BYTE *)this + 17) = v9;
  v19[0] = 0LL;
  v19[1] = 0LL;
  *((_BYTE *)this + 18) = ApplicationViewHelpers::CanMaximizeView(v13, v12);
  v14 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, _QWORD *))(*(_QWORD *)a2 + 88LL))(a2, v19);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = (unsigned int)v14;
    v17 = 64LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
      (const char *)v16);
    return v15;
  }
  (*(void (__fastcall **)(CSnappedWindow *, _BYTE *))(*(_QWORD *)this + 48LL))(this, v20);
  if ( Geometry::CRect::IsEmpty((Geometry::CRect *)v20) )
  {
    v15 = -2147418113;
    v17 = 67LL;
    v16 = 2147549183LL;
    goto LABEL_5;
  }
  *((_DWORD *)this + 10) = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea((Geometry::CRect *)v20, a2);
  return 0LL;
}
