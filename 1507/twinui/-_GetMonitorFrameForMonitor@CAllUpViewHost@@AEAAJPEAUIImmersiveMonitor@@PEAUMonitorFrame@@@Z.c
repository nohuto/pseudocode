/*
 * XREFs of ?_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z @ 0x180387158
 * Callers:
 *     ?DisplaySettingsChange@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180384A90 (-DisplaySettingsChange@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 *     ?GetFrameForNavigate@CAllUpViewHost@@UEAA?AV?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PEAUIMultitaskingViewFrame@@I@Z @ 0x180384CC0 (-GetFrameForNavigate@CAllUpViewHost@@UEAA-AV-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PE.c)
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x180385C90 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 *     ?_Reinvoke@CAllUpViewHost@@AEAAJXZ @ 0x180387378 (-_Reinvoke@CAllUpViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0MonitorFrame@@QEAA@PEAUIImmersiveMonitor@@@Z @ 0x180383C68 (--0MonitorFrame@@QEAA@PEAUIImmersiveMonitor@@@Z.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x180383DA0 (--1MonitorFrame@@QEAA@XZ.c)
 *     ??4MonitorFrame@@QEAAAEAU0@AEBU0@@Z @ 0x180383E04 (--4MonitorFrame@@QEAAAEAU0@AEBU0@@Z.c)
 */

__int64 __fastcall CAllUpViewHost::_GetMonitorFrameForMonitor(
        CAllUpViewHost *this,
        struct IImmersiveMonitor *a2,
        struct MonitorFrame *a3)
{
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rbp
  MonitorFrame *v8; // r13
  __int64 v9; // r14
  int v10; // ebx
  _BYTE v12[32]; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+70h] [rbp+8h] BYREF

  memset(v12, 0, sizeof(v12));
  MonitorFrame::operator=((__int64)a3, (__int64)v12);
  MonitorFrame::~MonitorFrame((MonitorFrame *)v12);
  v6 = 0LL;
  v7 = 0LL;
  v8 = MonitorFrame::MonitorFrame((MonitorFrame *)v12, a2);
  if ( *((_QWORD *)this + 29) )
  {
    v9 = 0LL;
    while ( 1 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(v9 + *((_QWORD *)this + 28)) + 96LL))(
        *(_QWORD *)(v9 + *((_QWORD *)this + 28)),
        *(_QWORD *)v8,
        &v13);
      if ( v13 )
        break;
      ++v7;
      v9 += 32LL;
      if ( v7 >= *((_QWORD *)this + 29) )
        goto LABEL_5;
    }
    v6 = v7;
    v10 = 0;
  }
  else
  {
LABEL_5:
    v10 = -2147319765;
  }
  MonitorFrame::~MonitorFrame((MonitorFrame *)v12);
  if ( v10 < 0 )
    return (unsigned int)v10;
  MonitorFrame::operator=((__int64)a3, *((_QWORD *)this + 28) + 32 * v6);
  return 0LL;
}
