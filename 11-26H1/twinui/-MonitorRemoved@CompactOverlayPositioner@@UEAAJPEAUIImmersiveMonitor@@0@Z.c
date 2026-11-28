/*
 * XREFs of ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x1801733D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x18002191C (--0-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18003D0D8 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x180058634 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x1800588CC (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?_Tidy@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAAXXZ @ 0x180105868 (-_Tidy@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@AEAAXXZ.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x180172F2C (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ @ 0x180174FA0 (-_Tidy@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayPositioner::MonitorRemoved(
        CompactOverlayPositioner *this,
        struct IImmersiveMonitor *a2,
        struct IImmersiveMonitor *a3)
{
  CompactOverlayPositioner *v6; // r14
  int CompactOverlayWindowPositions; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64, struct IImmersiveMonitor *, __int64 *); // rbx
  int v11; // eax
  __int64 v12; // rcx
  int ViewSizeVectorFromObjectArray; // eax
  __int64 v14; // rdx
  _QWORD v16[3]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v17[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v19; // [rsp+80h] [rbp+20h] BYREF

  v6 = (CompactOverlayPositioner *)((char *)this - 88);
  *((_BYTE *)this + 112) = a3 == 0LL;
  if ( a3 )
  {
    std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
    CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                      (__int64)v6,
                                      (__int64)a3,
                                      0LL,
                                      (__int64)v17);
    v8 = CompactOverlayWindowPositions;
    if ( CompactOverlayWindowPositions < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17B,
        (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)CompactOverlayWindowPositions);
LABEL_15:
      std::vector<Geometry::CRect>::_Tidy(v17);
      return v8;
    }
    v19 = 0LL;
    v9 = *((_QWORD *)this + 5);
    v10 = *(__int64 (__fastcall **)(__int64, __int64, struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)v9 + 64LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    v11 = v10(v9, 7LL, a2, &v19);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17F,
        (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v11);
LABEL_14:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
      goto LABEL_15;
    }
    std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
    ViewSizeVectorFromObjectArray = CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(v12, v19, (__int64)v16);
    v8 = ViewSizeVectorFromObjectArray;
    if ( ViewSizeVectorFromObjectArray < 0 )
    {
      v14 = 386LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)ViewSizeVectorFromObjectArray);
      std::vector<ViewSizePair>::_Tidy(v16);
      goto LABEL_14;
    }
    if ( (__int64)(v16[1] - v16[0]) >> 4 )
    {
      ViewSizeVectorFromObjectArray = CompactOverlayPositioner::MoveViewsToMonitor(
                                        (__int64)v6,
                                        (__int64 *)a3,
                                        v16,
                                        v17,
                                        0,
                                        0);
      v8 = ViewSizeVectorFromObjectArray;
      if ( ViewSizeVectorFromObjectArray < 0 )
      {
        v14 = 392LL;
        goto LABEL_13;
      }
    }
    ViewSizeVectorFromObjectArray = CompactOverlayPositioner::StorePrimaryMonitorMetrics(v6, a3);
    v8 = ViewSizeVectorFromObjectArray;
    if ( ViewSizeVectorFromObjectArray < 0 )
    {
      v14 = 396LL;
      goto LABEL_13;
    }
    std::vector<ViewSizePair>::_Tidy(v16);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    std::vector<Geometry::CRect>::_Tidy(v17);
  }
  return 0LL;
}
