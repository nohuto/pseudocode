/*
 * XREFs of ?_SwapVisuals@CTileView@@AEAAJMMMMM@Z @ 0x1802D9A48
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?SwapToDetailedView@CTileView@@UEAAJXZ @ 0x1802D2500 (-SwapToDetailedView@CTileView@@UEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_UpdateCommandBarVisibility@CTileView@@AEAAX_NW4COMMANDBAR_SHOW_FLAGS@@0@Z @ 0x18011C3B8 (-_UpdateCommandBarVisibility@CTileView@@AEAAX_NW4COMMANDBAR_SHOW_FLAGS@@0@Z.c)
 *     ?RefreshScaling@CGridCustomScaling@@QEAAX_N@Z @ 0x18011FD38 (-RefreshScaling@CGridCustomScaling@@QEAAX_N@Z.c)
 *     Template_qqq @ 0x180126CD4 (Template_qqq.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_ff @ 0x1802A0220 (Template_ff.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 *     ??$As@UITileController@@@?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802CAB54 (--$As@UITileController@@@-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_bc0724e59326622ddc25b49bc8a347d0_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_bc0724e59326622ddc25b49bc8a347d0_@@@Z @ 0x1802CB5F4 (--$Enumerate@_KPEAVCGridGroup@@V_lambda_bc0724e59326622ddc25b49bc8a347d0_@@@SimpleHashTableHelpe.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_IsInEditModeWithFlags@CTileView@@AEBA_NW4EDIT_MODE_FLAGS@@@Z @ 0x1802D6080 (-_IsInEditModeWithFlags@CTileView@@AEBA_NW4EDIT_MODE_FLAGS@@@Z.c)
 *     ?SwapVisualsControllerRouted@CZoom@@QEAAJMMHPEAUITileViewSink@@PEA_K1@Z @ 0x1802E0130 (-SwapVisualsControllerRouted@CZoom@@QEAAJMMHPEAUITileViewSink@@PEA_K1@Z.c)
 *     ?SwapVisualsSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUITileViewSink@@PEA_K3@Z @ 0x1802E0984 (-SwapVisualsSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUITileViewSink@@.c)
 */

__int64 __fastcall CTileView::_SwapVisuals(CTileView *this, float a2, float a3, float a4, float a5)
{
  unsigned __int64 v5; // rbp
  char *v7; // r13
  char v8; // al
  char v9; // r14
  float v10; // xmm6_4
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rcx
  struct ITileViewSink *v16; // rax
  int v17; // eax
  unsigned int v18; // r12d
  CTileView *v19; // rcx
  int v20; // ecx
  struct CGridContent *CurrentContent; // rax
  __int64 v22; // rdi
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  char v28; // al
  _BYTE v30[96]; // [rsp+F0h] [rbp+F0h] BYREF

  v5 = (unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_ff(
      (__int64)this,
      &Semantic_Zoom_Change_Start,
      *(float *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 368LL),
      a2);
  v7 = (char *)this + 8;
  v8 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 352LL))((char *)this + 8);
  v9 = 0;
  CTileView::_UpdateCommandBarVisibility((__int64)this, v8 == 0, 1u, 0);
  if ( a2 >= 0.99900001 )
    v10 = FLOAT_1_0;
  else
    v10 = *(float *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 384LL);
  *((_BYTE *)this + 1354) = 1;
  *((_DWORD *)this + 210) = (int)(float)(a5 + 0.5);
  (*(void (__fastcall **)(char *, __int64, _QWORD, unsigned __int64))(*(_QWORD *)v7 + 64LL))(
    (char *)this + 8,
    1LL,
    0LL,
    v5 + 4);
  *(float *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 368LL) = v10;
  v11 = *((_QWORD *)this + 77);
  *(_QWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  *(_QWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  if ( v11 )
    CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v11);
  v12 = *((_QWORD *)this + 78);
  if ( v12 )
    CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v12);
  if ( v10 != 1.0 )
  {
    v13 = *((_QWORD *)this + 36);
    if ( v13 )
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v13 + 40LL))(*((_QWORD *)this + 36), 14LL);
  }
  v14 = 0LL;
  *(_QWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
  if ( *((_QWORD *)this + 30) )
  {
    Microsoft::WRL::ComPtr<ITileViewSink>::As<ITileController>((_QWORD *)this + 30, (__int64 *)(v5 + 24));
    v14 = *(_QWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
  }
  if ( !*(_QWORD *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 408LL) && v14 )
    (*(void (__fastcall **)(__int64, unsigned __int64, unsigned __int64))(*(_QWORD *)v14 + 128LL))(v14, v5 + 16, v5 + 8);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    Template_qqq(
      v12,
      &PerfTrack_Semantic_Swap_Start,
      *(_DWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
      *(_DWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
      v10 == 1.0);
  v15 = *((_QWORD *)this + 2 * *((int *)this + 254) + 40);
  v16 = (struct ITileViewSink *)*((_QWORD *)this + 30);
  if ( (*(_BYTE *)(v15 + 556) & 2) != 0 )
    v17 = CZoom::SwapVisualsSummaryGrid(
            (CZoom *)(v15 + 344),
            a3,
            a4,
            (enum DEVICE_SCALE_FACTOR)*((_DWORD *)this + 53),
            *((_DWORD *)this + 95),
            (CTileView *)((char *)this + 8),
            v16,
            (unsigned __int64 *)(v5 + 16),
            (unsigned __int64 *)(v5 + 8));
  else
    v17 = CZoom::SwapVisualsControllerRouted(
            (CZoom *)(v15 + 344),
            a3,
            a4,
            *((_DWORD *)this + 94),
            v16,
            (unsigned __int64 *)(v5 + 16),
            (unsigned __int64 *)(v5 + 8));
  v18 = v17;
  if ( v17 >= 0 )
  {
    if ( *(float *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 368LL) == 1.0
      && (unsigned __int8)CTileView::_IsInEditModeWithFlags((__int64)this)
      && CTileView::_GetCurrentContent(v19) )
    {
      CGridCustomScaling::RefreshScaling((CTileView *)((char *)this + 1184), 1);
    }
  }
  else
  {
    *(_QWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
    *(_QWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  }
  if ( v10 == 1.0 )
    v20 = *(_DWORD *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 392LL);
  else
    v20 = *(_DWORD *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 388LL);
  *(_DWORD *)v5 = v20;
  if ( v20 )
    *((_BYTE *)this + 1343) = 1;
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 4) + 112LL))((char *)this + 32);
  if ( CTileView::_GetCurrentContent(this) )
  {
    *(_QWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = (unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL;
    CurrentContent = CTileView::_GetCurrentContent(this);
    SimpleHashTableHelpers::Enumerate<unsigned __int64,CGridGroup *,_lambda_bc0724e59326622ddc25b49bc8a347d0_>(
      (__int64)CurrentContent + 192,
      v5 + 32);
  }
  v22 = *((_QWORD *)this + 23);
  if ( v22 == *((_QWORD *)this + 25) )
  {
    if ( v22 )
    {
      v23 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v22 + 32LL))(*((_QWORD *)this + 23));
      v24 = element_interface_cast<IGridElement>(v23);
      if ( v24 )
      {
        LOBYTE(v25) = v10 != 1.0;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 160LL))(v24, v25);
      }
    }
  }
  (*(void (__fastcall **)(char *, unsigned __int64))(*(_QWORD *)v7 + 72LL))((char *)this + 8, v5 + 4);
  *((_DWORD *)this + 298) = *(_DWORD *)v5;
  v27 = *((int *)this + 254) + 20LL;
  *((_BYTE *)this + 1354) = 0;
  if ( *(_QWORD *)(*((_QWORD *)this + 2 * v27) + 408LL) )
    *((_BYTE *)this + 1359) = 1;
  v28 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
  {
    if ( v10 == 1.0 )
      v9 = 1;
    Template_qqq(
      v26,
      &PerfTrack_Semantic_Swap_Stop,
      *(_DWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
      *(_DWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
      v9);
    v28 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v28 & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Semantic_Zoom_Change_Stop);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(v5 + 24));
  return v18;
}
