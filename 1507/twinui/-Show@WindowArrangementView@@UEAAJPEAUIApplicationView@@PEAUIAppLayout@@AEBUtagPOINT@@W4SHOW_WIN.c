/*
 * XREFs of ?Show@WindowArrangementView@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@AEBUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x1804CFCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispatcherSink@@@Z @ 0x1800C5FB0 (--4-$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispa.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801F7EFC (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppLayout@@@Z @ 0x180244624 (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppLayout@@@Z.c)
 *     ??$Start@PEAUIAppLayout@@PEAUIApplicationView@@@TMAppArrange@TabletModeTelemetry@@SA?AV01@$$QEAPEAUIAppLayout@@$$QEAPEAUIApplicationView@@@Z @ 0x1804CE434 (--$Start@PEAUIAppLayout@@PEAUIApplicationView@@@TMAppArrange@TabletModeTelemetry@@SA-AV01@$$QEAP.c)
 *     ??1TMAppArrange@TabletModeTelemetry@@QEAA@XZ @ 0x1804CE5A8 (--1TMAppArrange@TabletModeTelemetry@@QEAA@XZ.c)
 *     ??4TMAppArrange@TabletModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1804CE5D4 (--4TMAppArrange@TabletModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?InitDragData@WindowArrangementView@@AEAAJXZ @ 0x1804CEFB0 (-InitDragData@WindowArrangementView@@AEAAJXZ.c)
 *     ?InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@AEBUtagPOINT@@@Z @ 0x1804CF0D4 (-InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@AEBUtagPOINT@@@Z.c)
 *     ?InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z @ 0x1804CF368 (-InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?UpdateDragData@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x1804D05B0 (-UpdateDragData@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 */

__int64 __fastcall WindowArrangementView::Show(
        __int64 a1,
        __int64 a2,
        CAppLayout *a3,
        const struct tagPOINT *a4,
        int a5,
        int a6)
{
  HRESULT v9; // eax
  unsigned __int32 v10; // ebx
  void *v11; // rdi
  int inited; // eax
  __int64 v13; // rdx
  TabletModeTelemetry::TMAppArrange *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  struct IUnknown *v18; // [rsp+30h] [rbp-D0h] BYREF
  struct IApplicationView *v19; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  struct IAppLayout *v21; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v22[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  Microsoft::WRL::ComPtr<ITimedTileEventDispatcherSink>::operator=((__int64 *)(a1 + 48), a2);
  Microsoft::WRL::ComPtr<IAppLayout>::operator=((CAppLayout **)(a1 + 64), a3);
  Microsoft::WRL::ComPtr<IAppLayout>::operator=((CAppLayout **)(a1 + 72), (CAppLayout **)(a1 + 64));
  ppvOut = 0LL;
  *(_DWORD *)(a1 + 88) = a5;
  *(_DWORD *)(a1 + 92) = a6;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v9 = IUnknown_QueryService(
         *(IUnknown **)(a1 - 8),
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOut);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v18 = 0LL;
    v11 = ppvOut;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    inited = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, GUID *, struct IUnknown **))(*(_QWORD *)v11 + 72LL))(
               v11,
               0LL,
               &IID_IImmersiveMonitor,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &v18);
    v10 = inited;
    if ( inited >= 0 )
    {
      inited = WindowArrangementView::InitDragVisual((WindowArrangementView *)(a1 - 16), v18, a4);
      v10 = inited;
      if ( inited >= 0 )
      {
        inited = WindowArrangementView::InitDropFeedback((WindowArrangementView *)(a1 - 16), v18);
        v10 = inited;
        if ( inited >= 0 )
        {
          inited = WindowArrangementView::InitDragData((WindowArrangementView *)(a1 - 16));
          v10 = inited;
          if ( inited >= 0 )
          {
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 168LL))(*(_QWORD *)(a1 + 40));
            v19 = (struct IApplicationView *)*a4;
            inited = WindowArrangementView::UpdateDragData(
                       (WindowArrangementView *)(a1 - 16),
                       (const struct Geometry::CPoint *)&v19);
            v10 = inited;
            if ( inited >= 0 )
            {
              v19 = *(struct IApplicationView **)(a1 + 48);
              v21 = *(struct IAppLayout **)(a1 + 72);
              v14 = TabletModeTelemetry::TMAppArrange::Start<IAppLayout *,IApplicationView *>(
                      (TabletModeTelemetry::TMAppArrange *)v22,
                      &v21,
                      &v19);
              TabletModeTelemetry::TMAppArrange::operator=(a1 + 104, (__int64)v14, v15, v16);
              TabletModeTelemetry::TMAppArrange::~TMAppArrange(v22);
              v10 = 0;
              goto LABEL_15;
            }
            v13 = 169LL;
          }
          else
          {
            v13 = 165LL;
          }
        }
        else
        {
          v13 = 164LL;
        }
      }
      else
      {
        v13 = 163LL;
      }
    }
    else
    {
      v13 = 161LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)inited);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x9E,
    (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    (const char *)(unsigned int)v9);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return v10;
}
