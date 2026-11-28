/*
 * XREFs of ?_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z @ 0x180387064
 * Callers:
 *     ?GetFrameForNavigate@CAllUpViewHost@@UEAA?AV?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PEAUIMultitaskingViewFrame@@I@Z @ 0x180384CC0 (-GetFrameForNavigate@CAllUpViewHost@@UEAA-AV-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PE.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x180383DA0 (--1MonitorFrame@@QEAA@XZ.c)
 *     ??4MonitorFrame@@QEAAAEAU0@AEBU0@@Z @ 0x180383E04 (--4MonitorFrame@@QEAAAEAU0@AEBU0@@Z.c)
 */

__int64 __fastcall CAllUpViewHost::_GetMonitorFrameForFrame(
        CAllUpViewHost *this,
        struct IMultitaskingViewFrame *a2,
        struct MonitorFrame *a3)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  __int64 v8; // rsi
  int v9; // edi
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+30h] [rbp-28h]

  v11 = 0LL;
  v12 = 0LL;
  MonitorFrame::operator=((__int64)a3, (__int64)&v11);
  MonitorFrame::~MonitorFrame((MonitorFrame *)&v11);
  *(_QWORD *)&v11 = 0LL;
  *((_QWORD *)&v11 + 1) = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)&v11 + 1);
  v6 = 0LL;
  v7 = 0LL;
  v12 = 0LL;
  if ( *((_QWORD *)this + 29) )
  {
    v8 = 0LL;
    while ( !(unsigned int)SHIsSameObject(*(CMultitaskingViewElementBase **)(*((_QWORD *)this + 28) + v8 + 8), a2) )
    {
      ++v7;
      v8 += 32LL;
      if ( v7 >= *((_QWORD *)this + 29) )
        goto LABEL_5;
    }
    v6 = v7;
    v9 = 0;
  }
  else
  {
LABEL_5:
    v9 = -2147319765;
  }
  MonitorFrame::~MonitorFrame((MonitorFrame *)&v11);
  if ( v9 < 0 )
    return (unsigned int)v9;
  MonitorFrame::operator=((__int64)a3, *((_QWORD *)this + 28) + 32 * v6);
  return 0LL;
}
