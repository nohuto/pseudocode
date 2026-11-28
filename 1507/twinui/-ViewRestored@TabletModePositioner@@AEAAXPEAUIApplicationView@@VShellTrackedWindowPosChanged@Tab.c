/*
 * XREFs of ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x1804C36FC
 * Callers:
 *     ?ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z @ 0x1804C0B70 (-ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@XZ @ 0x1804BCA48 (--1ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@XZ.c)
 *     ?FullScreenAppIgnored@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXXZ @ 0x1804BE708 (-FullScreenAppIgnored@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXXZ.c)
 *     ?GetFrameRectForView@TabletModePositioner@@CAXPEAUIApplicationView@@PEAUtagRECT@@@Z @ 0x1804BEE00 (-GetFrameRectForView@TabletModePositioner@@CAXPEAUIApplicationView@@PEAUtagRECT@@@Z.c)
 *     ?IsOldFullScreenView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z @ 0x1804BFE90 (-IsOldFullScreenView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?IsOperableView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z @ 0x1804BFEC8 (-IsOperableView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?IsViewRectValid@TabletModePositioner@@AEAA_NAEBUtagRECT@@0@Z @ 0x1804C00C0 (-IsViewRectValid@TabletModePositioner@@AEAA_NAEBUtagRECT@@0@Z.c)
 *     ?PositionAdjusted@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXAEBUtagRECT@@0@Z @ 0x1804C044C (-PositionAdjusted@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXAEBUtagRECT@@0@Z.c)
 *     ?PositionAdjustmentLimitReached@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXAEBUtagRECT@@0@Z @ 0x1804C0530 (-PositionAdjustmentLimitReached@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXAEBUta.c)
 *     ?ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z @ 0x1804C0738 (-ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z.c)
 *     ?RestoredAppAddedToLayout@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXXZ @ 0x1804C080C (-RestoredAppAddedToLayout@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXXZ.c)
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x1804C2DB8 (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 */

void __fastcall TabletModePositioner::ViewRestored(
        __int64 a1,
        int (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        TabletModeTraceLogging::ShellTrackedWindowPosChanged *a3)
{
  __int64 v5; // r8
  const struct _TlgProvider_t *v7; // rcx
  bool v8; // r12
  TabletModePositioner *v9; // rcx
  HRESULT Service; // eax
  __int64 v11; // rdx
  __int64 v12; // rdi
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdi
  int v17; // eax
  void *ppvOut[2]; // [rsp+30h] [rbp-50h] BYREF
  struct tagRECT v19; // [rsp+40h] [rbp-40h] BYREF
  struct tagRECT pData; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v5 = *((_QWORD *)a3 + 6);
  v7 = *(const struct _TlgProvider_t **)(v5 + 40);
  if ( *(_DWORD *)v7 > 5u )
    TlgWrite(v7, &unk_18062B842, (LPCGUID)(v5 + 8), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  v8 = 0;
  if ( TabletModePositioner::IsOldFullScreenView((TabletModePositioner *)a1, (struct IApplicationView *)a2) )
  {
    ppvOut[0] = 0LL;
    *(_QWORD *)&pData.left = 0LL;
    *(_QWORD *)&pData.right = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
    Service = IUnknown_QueryService(
                *(IUnknown **)(a1 + 8),
                &IID_IImmersiveMonitor,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                ppvOut);
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(void *, struct tagRECT *))(*(_QWORD *)ppvOut[0] + 72LL))(ppvOut[0], &pData);
      if ( Service >= 0 )
      {
        *(_QWORD *)&v19.left = 0LL;
        *(_QWORD *)&v19.right = 0LL;
        TabletModePositioner::GetFrameRectForView(a2, &v19);
        v8 = Geometry::operator==(&v19, &pData);
        if ( v8 )
          TabletModeTraceLogging::ShellTrackedWindowPosChanged::FullScreenAppIgnored(a3);
LABEL_11:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
        if ( v8 )
          goto LABEL_28;
        goto LABEL_12;
      }
      v11 = 1394LL;
    }
    else
    {
      v11 = 1393LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)Service);
    goto LABEL_11;
  }
LABEL_12:
  if ( TabletModePositioner::IsOperableView(v9, (struct IApplicationView *)a2) )
  {
    *(_QWORD *)&v19.left = 0LL;
    v12 = *(_QWORD *)(a1 + 184);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19.left);
    if ( (*(int (__fastcall **)(__int64, int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), struct tagRECT *, _QWORD))(*(_QWORD *)v12 + 136LL))(
           v12,
           a2,
           &v19,
           0LL) < 0 )
    {
      ppvOut[0] = 0LL;
      v16 = *(_QWORD *)(a1 + 240);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
      if ( (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)v16 + 72LL))(v16, ppvOut) >= 0 )
      {
        if ( (unsigned int)SHIsSameObject((CMultitaskingViewElementBase *)ppvOut[0], (CMultitaskingViewElementBase *)a2) )
        {
          TabletModeTraceLogging::ShellTrackedWindowPosChanged::RestoredAppAddedToLayout(a3);
          v17 = TabletModePositioner::SwitchToAppHelper((IUnknown *)a1, (__int64)a2, 1u);
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x5B4,
              (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
              (const char *)(unsigned int)v17);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
      goto LABEL_27;
    }
    *(_QWORD *)&pData.left = 0LL;
    *(_QWORD *)&pData.right = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD, struct tagRECT *))(**(_QWORD **)&v19.left + 48LL))(
      *(_QWORD *)&v19.left,
      0LL,
      &pData);
    *(_OWORD *)ppvOut = 0LL;
    TabletModePositioner::GetFrameRectForView(a2, (struct tagRECT *)ppvOut);
    if ( !TabletModePositioner::IsViewRectValid((TabletModePositioner *)a1, (const struct tagRECT *)ppvOut, &pData) )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), struct tagRECT *, void **))(**(_QWORD **)(a1 + 232) + 24LL))(
              *(_QWORD *)(a1 + 232),
              a2,
              &pData,
              ppvOut);
      if ( v13 != -2147483635 )
      {
        if ( v13 < 0 )
          goto LABEL_27;
        TabletModeTraceLogging::ShellTrackedWindowPosChanged::PositionAdjusted(
          a3,
          &pData,
          (const struct tagRECT *)ppvOut);
        v14 = TabletModePositioner::ResizeViewHelper(
                (IUnknown *)a1,
                (struct IApplicationView *)a2,
                LODWORD(ppvOut[1]) - LODWORD(ppvOut[0]));
        if ( v14 >= 0 )
          goto LABEL_27;
        v15 = 1447LL;
        goto LABEL_21;
      }
      TabletModeTraceLogging::ShellTrackedWindowPosChanged::PositionAdjustmentLimitReached(
        a3,
        &pData,
        (const struct tagRECT *)ppvOut);
      v14 = TabletModePositioner::SwitchToAppHelper((IUnknown *)a1, (__int64)a2, 4u);
      if ( v14 < 0 )
      {
        v15 = 1435LL;
LABEL_21:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v14);
      }
    }
LABEL_27:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19.left);
  }
LABEL_28:
  TabletModeTraceLogging::ShellTrackedWindowPosChanged::~ShellTrackedWindowPosChanged((volatile signed __int32 **)a3);
}
