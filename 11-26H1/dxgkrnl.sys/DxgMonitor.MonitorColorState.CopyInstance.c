/*
 * XREFs of ?CopyInstance@MonitorColorState@DxgMonitor@@QEBA?AV?$unique_ptr@VMonitorColorState@DxgMonitor@@U?$default_delete@VMonitorColorState@DxgMonitor@@@wistd@@@wistd@@AEAVIMonitorComponentParent@2@AEAVIMonitorRegistry@2@@Z
 * Callers:
 *     ?_CopyMonitorInformation@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 * Callees:
 *     ??0MonitorColorState@DxgMonitor@@QEAA@AEAVIMonitorComponentParent@1@AEAVIMonitorRegistry@1@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?reset@?$unique_ptr@VMonitorColorState@DxgMonitor@@U?$default_delete@VMonitorColorState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorColorState@DxgMonitor@@@Z
 */

DxgMonitor::MonitorColorState **__fastcall DxgMonitor::MonitorColorState::CopyInstance(
        __int64 a1,
        DxgMonitor::MonitorColorState **a2,
        struct DxgMonitor::IMonitorComponentParent *a3,
        struct DxgMonitor::IMonitorRegistry *a4)
{
  DxgMonitor::MonitorColorState *v8; // rax
  DxgMonitor::MonitorColorState *v9; // r10
  DxgMonitor::MonitorColorState *v10; // rax
  DxgMonitor::MonitorColorState *v11; // r9
  int v12; // ecx
  __int128 v13; // xmm1
  int v14; // eax
  __int128 v15; // xmm1
  int v16; // eax
  __int128 v17; // xmm1
  int v18; // eax
  __int128 v19; // xmm1
  int v20; // eax
  __int128 v21; // xmm1
  int v22; // eax
  __int128 v23; // xmm1
  int v24; // eax
  __int128 v25; // xmm1
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  DxgMonitor::MonitorColorState *v30; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v31[5]; // [rsp+28h] [rbp-50h]

  v8 = (DxgMonitor::MonitorColorState *)operator new(0x230uLL, 0x4D677844u, POOL_FLAG_PAGED);
  v9 = 0LL;
  if ( !v8 )
  {
    v30 = 0LL;
    goto LABEL_5;
  }
  v10 = DxgMonitor::MonitorColorState::MonitorColorState(v8, a3, a4);
  v30 = v10;
  v11 = v10;
  if ( !v10 )
  {
LABEL_5:
    *a2 = v9;
    goto LABEL_6;
  }
  v12 = *(_DWORD *)(a1 + 160);
  v13 = *(_OWORD *)(a1 + 144);
  *((_OWORD *)v10 + 8) = *(_OWORD *)(a1 + 128);
  *((_OWORD *)v10 + 9) = v13;
  *((_DWORD *)v10 + 40) = v12;
  v14 = *(_DWORD *)(a1 + 196);
  v15 = *(_OWORD *)(a1 + 180);
  *(_OWORD *)((char *)v11 + 164) = *(_OWORD *)(a1 + 164);
  *(_OWORD *)((char *)v11 + 180) = v15;
  *((_DWORD *)v11 + 49) = v14;
  v16 = *(_DWORD *)(a1 + 232);
  v17 = *(_OWORD *)(a1 + 216);
  *(_OWORD *)((char *)v11 + 200) = *(_OWORD *)(a1 + 200);
  *(_OWORD *)((char *)v11 + 216) = v17;
  *((_DWORD *)v11 + 58) = v16;
  v18 = *(_DWORD *)(a1 + 268);
  v19 = *(_OWORD *)(a1 + 252);
  *(_OWORD *)((char *)v11 + 236) = *(_OWORD *)(a1 + 236);
  *(_OWORD *)((char *)v11 + 252) = v19;
  *((_DWORD *)v11 + 67) = v18;
  *((_DWORD *)v11 + 68) = *(_DWORD *)(a1 + 272);
  v20 = *(_DWORD *)(a1 + 48);
  v21 = *(_OWORD *)(a1 + 32);
  *((_OWORD *)v11 + 1) = *(_OWORD *)(a1 + 16);
  *((_OWORD *)v11 + 2) = v21;
  *((_DWORD *)v11 + 12) = v20;
  v22 = *(_DWORD *)(a1 + 84);
  v23 = *(_OWORD *)(a1 + 68);
  *(_OWORD *)((char *)v11 + 52) = *(_OWORD *)(a1 + 52);
  *(_OWORD *)((char *)v11 + 68) = v23;
  *((_DWORD *)v11 + 21) = v22;
  v24 = *(_DWORD *)(a1 + 120);
  v25 = *(_OWORD *)(a1 + 104);
  *(_OWORD *)((char *)v11 + 88) = *(_OWORD *)(a1 + 88);
  *(_OWORD *)((char *)v11 + 104) = v25;
  *((_DWORD *)v11 + 30) = v24;
  *((_DWORD *)v11 + 31) = *(_DWORD *)(a1 + 124);
  *(_OWORD *)((char *)v11 + 312) = *(_OWORD *)(a1 + 312);
  *(_OWORD *)((char *)v11 + 328) = *(_OWORD *)(a1 + 328);
  *(_OWORD *)((char *)v11 + 344) = *(_OWORD *)(a1 + 344);
  *(_OWORD *)((char *)v11 + 360) = *(_OWORD *)(a1 + 360);
  *(_OWORD *)((char *)v11 + 376) = *(_OWORD *)(a1 + 376);
  *((_DWORD *)v11 + 98) = *(_DWORD *)(a1 + 392);
  *((_BYTE *)v11 + 412) = *(_BYTE *)(a1 + 412);
  *((_BYTE *)v11 + 413) = *(_BYTE *)(a1 + 413);
  v26 = *(_OWORD *)(a1 + 432);
  *((_OWORD *)v11 + 26) = *(_OWORD *)(a1 + 416);
  *((_OWORD *)v11 + 27) = v26;
  *((_DWORD *)v11 + 112) = *(_DWORD *)(a1 + 448);
  *((_DWORD *)v11 + 113) = *(_DWORD *)(a1 + 452);
  *((_BYTE *)v11 + 456) = *(_BYTE *)(a1 + 456);
  *((_BYTE *)v11 + 457) = *(_BYTE *)(a1 + 457);
  *((_BYTE *)v11 + 468) = *(_BYTE *)(a1 + 468);
  *((_DWORD *)v11 + 118) = *(_DWORD *)(a1 + 472);
  *((_DWORD *)v11 + 119) = *(_DWORD *)(a1 + 476);
  *((_DWORD *)v11 + 120) = *(_DWORD *)(a1 + 480);
  *((_DWORD *)v11 + 123) = *(_DWORD *)(a1 + 492);
  *((_DWORD *)v11 + 124) = *(_DWORD *)(a1 + 496);
  v27 = *(_OWORD *)(a1 + 500);
  v30 = v9;
  v28 = *(_OWORD *)(a1 + 512);
  v31[0] = v27;
  *(_OWORD *)((char *)v31 + 12) = v28;
  *(_OWORD *)((char *)v11 + 500) = v31[0];
  *((_OWORD *)v11 + 32) = v28;
  *((_DWORD *)v11 + 116) = *(_DWORD *)(a1 + 464);
  *((_DWORD *)v11 + 115) = *(_DWORD *)(a1 + 460);
  *((_BYTE *)v11 + 529) = *(_BYTE *)(a1 + 529);
  *((_BYTE *)v11 + 530) = *(_BYTE *)(a1 + 530);
  *((_BYTE *)v11 + 531) = *(_BYTE *)(a1 + 531);
  *((_BYTE *)v11 + 532) = *(_BYTE *)(a1 + 532);
  *((_DWORD *)v11 + 134) = *(_DWORD *)(a1 + 536);
  *((_BYTE *)v11 + 540) = *(_BYTE *)(a1 + 540);
  *((_DWORD *)v11 + 136) = *(_DWORD *)(a1 + 544);
  *((_DWORD *)v11 + 137) = *(_DWORD *)(a1 + 548);
  *((_BYTE *)v11 + 552) = *(_BYTE *)(a1 + 552);
  *a2 = v11;
LABEL_6:
  wistd::unique_ptr<DxgMonitor::MonitorColorState,wistd::default_delete<DxgMonitor::MonitorColorState>>::reset(
    &v30,
    0LL);
  return a2;
}
