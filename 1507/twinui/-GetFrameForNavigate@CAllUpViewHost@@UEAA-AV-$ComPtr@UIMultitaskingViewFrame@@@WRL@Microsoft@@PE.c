/*
 * XREFs of ?GetFrameForNavigate@CAllUpViewHost@@UEAA?AV?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PEAUIMultitaskingViewFrame@@I@Z @ 0x180384CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800974D0 (--4-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x180383DA0 (--1MonitorFrame@@QEAA@XZ.c)
 *     ?_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z @ 0x180387064 (-_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z.c)
 *     ?_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z @ 0x180387158 (-_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z.c)
 */

CMultitaskingViewFrame **__fastcall CAllUpViewHost::GetFrameForNavigate(
        __int64 a1,
        CMultitaskingViewFrame **a2,
        struct IMultitaskingViewFrame *a3,
        int a4)
{
  bool v8; // zf
  CAllUpViewHost *v9; // r15
  int MonitorFrameForFrame; // eax
  __int64 v11; // rdi
  int MonitorFrameForMonitor; // eax
  _OWORD v14[2]; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v15[2]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  struct IImmersiveMonitor *v17; // [rsp+90h] [rbp+30h] BYREF

  *a2 = a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a2);
  v8 = *(_QWORD *)(a1 + 64) == 0LL;
  memset(v15, 0, sizeof(v15));
  if ( !v8 && *(_QWORD *)(a1 + 112) > 1uLL )
  {
    v9 = (CAllUpViewHost *)(a1 - 120);
    MonitorFrameForFrame = CAllUpViewHost::_GetMonitorFrameForFrame(
                             (CAllUpViewHost *)(a1 - 120),
                             a3,
                             (struct MonitorFrame *)v15);
    if ( MonitorFrameForFrame >= 0 )
    {
      v17 = 0LL;
      v11 = *(_QWORD *)(a1 + 64);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      if ( (*(int (__fastcall **)(__int64, bool, _QWORD, struct IImmersiveMonitor **))(*(_QWORD *)v11 + 104LL))(
             v11,
             a4 == 5,
             *(_QWORD *)&v15[0],
             &v17) >= 0 )
      {
        memset(v14, 0, sizeof(v14));
        MonitorFrameForMonitor = CAllUpViewHost::_GetMonitorFrameForMonitor(v9, v17, (struct MonitorFrame *)v14);
        if ( MonitorFrameForMonitor >= 0 )
          Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::operator=(a2, (CMultitaskingViewFrame **)v14 + 1);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2D0,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
            (const char *)(unsigned int)MonitorFrameForMonitor);
        MonitorFrame::~MonitorFrame((MonitorFrame *)v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C6,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)(unsigned int)MonitorFrameForFrame);
    }
  }
  MonitorFrame::~MonitorFrame((MonitorFrame *)v15);
  return a2;
}
