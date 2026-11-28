/*
 * XREFs of ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0
 * Callers:
 *     ?_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z @ 0x1801154FC (-_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z.c)
 *     ?OnResize@CTileController@@UEAAXXZ @ 0x180116C80 (-OnResize@CTileController@@UEAAXXZ.c)
 *     ?OnScrolled@CTileController@@UEAAXXZ @ 0x180116F20 (-OnScrolled@CTileController@@UEAAXXZ.c)
 *     ?OnHostVisibleChanged@CTileController@@UEAAXH@Z @ 0x180117160 (-OnHostVisibleChanged@CTileController@@UEAAXH@Z.c)
 *     ?EnsureTileRealized@CTileController@@UEAAJI@Z @ 0x18058BD90 (-EnsureTileRealized@CTileController@@UEAAJI@Z.c)
 *     ?OnTileGroupMoved@CTileController@@UEAAJ_K0@Z @ 0x18058E490 (-OnTileGroupMoved@CTileController@@UEAAJ_K0@Z.c)
 *     ?OnTileNavigation@CTileController@@UEAAXW4TILE_NAVIGATION_DIRECTION@@@Z @ 0x18058E5E0 (-OnTileNavigation@CTileController@@UEAAXW4TILE_NAVIGATION_DIRECTION@@@Z.c)
 *     ?OnTileSetRefreshed@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058E890 (-OnTileSetRefreshed@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?OnTilesAdded@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058ECB0 (-OnTilesAdded@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?OnTilesLayoutUpdated@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058EEF0 (-OnTilesLayoutUpdated@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?OnTilesRemoved@CTileController@@UEAAJ_KPEBI@Z @ 0x18058F200 (-OnTilesRemoved@CTileController@@UEAAJ_KPEBI@Z.c)
 *     ?PerformRealization@CTileController@@UEAAJXZ @ 0x18058F630 (-PerformRealization@CTileController@@UEAAJXZ.c)
 *     ?PerformRealizationForSemanticZoom@CTileController@@UEAAJ_N@Z @ 0x18058F6C0 (-PerformRealizationForSemanticZoom@CTileController@@UEAAJ_N@Z.c)
 *     ?SetNewViewState@CTileController@@UEAAJW4PICKER_VIEW_STATE@@@Z @ 0x18058FD50 (-SetNewViewState@CTileController@@UEAAJW4PICKER_VIEW_STATE@@@Z.c)
 *     ?SetScaleFactor@CTileController@@UEAAJW4DEVICE_SCALE_FACTOR@@@Z @ 0x18058FE90 (-SetScaleFactor@CTileController@@UEAAJW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?SetTileLayoutVisibility@CTileController@@UEAAXI_N@Z @ 0x180590030 (-SetTileLayoutVisibility@CTileController@@UEAAXI_N@Z.c)
 *     ?_OnTileResized@CTileController@@AEAAXIW4TILE_LAYOUT_SIZE@@@Z @ 0x180591464 (-_OnTileResized@CTileController@@AEAAXIW4TILE_LAYOUT_SIZE@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCGroup@GridGrouping@@@@@@QEAAXXZ @ 0x18005B2E4 (-RemoveAll@-$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCGroup@G.c)
 *     ?GetCounts@CTileLayout@@UEAAXPEA_K0@Z @ 0x180063270 (-GetCounts@CTileLayout@@UEAAXPEA_K0@Z.c)
 *     ?GetPlaceholderTiles@CTileModel@@UEAAXPEAPEAV?$CSimpleHashTable@IPEAUPLACEHOLDER_TILE@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x180063D00 (-GetPlaceholderTiles@CTileModel@@UEAAXPEAPEAV-$CSimpleHashTable@IPEAUPLACEHOLDER_TILE@@V-$CDefau.c)
 *     Template_ddddqq @ 0x180112760 (Template_ddddqq.c)
 *     ?SetValue@CGridSQMRecorder@@UEAAXW4GRID_SQM_PARAMETER@@I@Z @ 0x180112960 (-SetValue@CGridSQMRecorder@@UEAAXW4GRID_SQM_PARAMETER@@I@Z.c)
 *     ?_OnLayoutSizeChanged@CTileController@@AEAAXXZ @ 0x180115384 (-_OnLayoutSizeChanged@CTileController@@AEAAXXZ.c)
 *     ?_GetVisibleTiles@CTileController@@AEAAJPEAV?$CSet@I@@@Z @ 0x180115644 (-_GetVisibleTiles@CTileController@@AEAAJPEAV-$CSet@I@@@Z.c)
 *     ?_UpdateTileLayering@CTileController@@AEAAJXZ @ 0x180115748 (-_UpdateTileLayering@CTileController@@AEAAJXZ.c)
 *     ?_NotifyModelAboutRealization@CTileController@@AEAAJXZ @ 0x180115A8C (-_NotifyModelAboutRealization@CTileController@@AEAAJXZ.c)
 *     ?_AdjustPanningPerformance@CTileController@@AEAAXAEBVCRegion1D@@@Z @ 0x18011646C (-_AdjustPanningPerformance@CTileController@@AEAAXAEBVCRegion1D@@@Z.c)
 *     ?_CalculateRealizationRegion@CTileController@@AEAA?AVCRegion1D@@XZ @ 0x1801165E0 (-_CalculateRealizationRegion@CTileController@@AEAA-AVCRegion1D@@XZ.c)
 *     ?GetSize@CTileLayout@@UEAAJPEAUCTileLayoutSize1D@@0@Z @ 0x180117DF0 (-GetSize@CTileLayout@@UEAAJPEAUCTileLayoutSize1D@@0@Z.c)
 *     ?UpdateLayout@CTileLayout@@UEAAXXZ @ 0x180117EB0 (-UpdateLayout@CTileLayout@@UEAAXXZ.c)
 *     ?GetSnapPoints@CTileLayout@@UEAAJW4SNAP_MODE@@PEAV?$CCoSimpleArray@N$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@N@@@@@Z @ 0x180118020 (-GetSnapPoints@CTileLayout@@UEAAJW4SNAP_MODE@@PEAV-$CCoSimpleArray@N$0PPPPPPPO@V-$CSimpleArraySt.c)
 *     ?EnumerateItems@CTileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x1801182F0 (-EnumerateItems@CTileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 *     ?SetSize@CTileView@@UEAAJHHHH@Z @ 0x18011A100 (-SetSize@CTileView@@UEAAJHHHH@Z.c)
 *     ?UpdateGroupBounds@CTileView@@UEAAJXZ @ 0x18011A480 (-UpdateGroupBounds@CTileView@@UEAAJXZ.c)
 *     ?SetSnapPoints@CTileView@@UEAAJPEAN_K@Z @ 0x18011A8A0 (-SetSnapPoints@CTileView@@UEAAJPEAN_K@Z.c)
 *     ?OnTilesRealized@CTileView@@UEAAJW4GRID_REALIZED_SET_OPTIONS@@@Z @ 0x18011AB20 (-OnTilesRealized@CTileView@@UEAAJW4GRID_REALIZED_SET_OPTIONS@@@Z.c)
 *     ?GetSelectedTiles@CTileView@@UEAAXPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x18011AB70 (-GetSelectedTiles@CTileView@@UEAAXPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardCompar.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 *     ??$s_EnumAdaptor@V_lambda_022616dcee581d2f379df02e1182d26b_@@@?$CSimpleHashTable@IPEAUPLACEHOLDER_TILE@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_022616dcee581d2f379df02e1182d26b_@@AEBIAEAPEAUPLACEHOLDER_TILE@@@Z @ 0x18058A808 (--$s_EnumAdaptor@V_lambda_022616dcee581d2f379df02e1182d26b_@@@-$CSimpleHashTable@IPEAUPLACEHOLDE.c)
 *     ??$s_EnumAdaptor@V_lambda_9c46b86e5d43f4ad7abf7fd7a67aa41d_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9c46b86e5d43f4ad7abf7fd7a67aa41d_@@AEBIAEA_N@Z @ 0x18058A9D8 (--$s_EnumAdaptor@V_lambda_9c46b86e5d43f4ad7abf7fd7a67aa41d_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 *     ??$s_EnumAdaptor@V_lambda_a6f70a0b0a74b9f40923103943bc7aaf_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a6f70a0b0a74b9f40923103943bc7aaf_@@AEBIAEA_N@Z @ 0x18058AA88 (--$s_EnumAdaptor@V_lambda_a6f70a0b0a74b9f40923103943bc7aaf_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 *     ??$s_EnumAdaptor@V_lambda_b84b9634f9013e4116f23b492dca283f_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_b84b9634f9013e4116f23b492dca283f_@@AEBIAEA_N@Z @ 0x18058AAE4 (--$s_EnumAdaptor@V_lambda_b84b9634f9013e4116f23b492dca283f_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 */

__int64 __fastcall CTileController::_PerformRealization(__int64 a1, int a2)
{
  void (__fastcall *v3)(CTileLayout *__hidden); // rdi
  unsigned int v4; // r14d
  void (__fastcall *v5)(CTileLayout *, unsigned __int64 *, unsigned __int64 *); // rdi
  void (__fastcall *v6)(CGridSQMRecorder *, int, int); // rdi
  CTileLayout *v7; // rbx
  __int64 (__fastcall *v8)(CTileLayout *__hidden, struct CTileLayoutSize1D *, struct CTileLayoutSize1D *); // rdi
  int Size; // eax
  CTileView *v10; // rbx
  __int64 (__usercall *v11)@<rax>(CTileView *__hidden@<rcx>, int@<edx>, int@<r8d>, int@<r9d>, int); // rdi
  int v12; // eax
  int updated; // edi
  __int64 (__fastcall *v14)(CTileView *__hidden); // rdi
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64, LPVOID *); // rdi
  int SnapPoints; // eax
  __int64 (__fastcall *v19)(CTileView *__hidden, double *, unsigned __int64); // rdi
  int *v20; // xmm1_8
  __int64 v21; // rax
  unsigned __int64 i; // rbx
  unsigned __int64 *v23; // rax
  __int64 v24; // rdi
  __int64 (__fastcall *v25)(__int64, unsigned __int64 *, _QWORD **, _QWORD); // r14
  int v26; // eax
  __int64 v27; // r14
  __int64 (__fastcall *v28)(__int64, unsigned __int64 *); // rdi
  unsigned __int64 v29; // rdi
  int v30; // eax
  __int64 v31; // rbx
  void (__fastcall *v32)(__int64, LPVOID *); // rdi
  LPVOID v33; // rdi
  unsigned __int64 v34; // rbx
  __int64 v35; // r14
  unsigned int v36; // r14d
  __int64 v37; // r15
  _QWORD *v38; // rbx
  _QWORD *v39; // rcx
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // r10
  __int64 v42; // r8
  int *v43; // rax
  int v44; // r9d
  unsigned int *v45; // rax
  __int64 v46; // rdx
  int v47; // eax
  __int64 (__fastcall *v48)(_QWORD, _QWORD, __int64); // rdi
  int v49; // eax
  void *v50; // rbx
  unsigned int v51; // edi
  __int64 v53; // rax
  __int64 *v54; // rdi
  __int64 v55; // rcx
  __int64 v56; // rax
  __m128i v57; // xmm0
  int *v58; // xmm1_8
  __int64 v59; // rax
  unsigned __int64 v60; // xmm2_8
  int v61; // edx
  unsigned int v62; // ebx
  __int64 v63; // rax
  unsigned int v64; // ebx
  _DWORD *v65; // rdx
  int v66; // eax
  __int64 v67; // rdi
  int v68; // ecx
  unsigned int v69; // ebx
  __int64 v70; // rax
  int v71; // edx
  unsigned int v72; // edi
  __int64 v73; // rax
  int v74[2]; // [rsp+40h] [rbp-39h] BYREF
  int v75[2]; // [rsp+48h] [rbp-31h] BYREF
  unsigned __int64 v76[2]; // [rsp+50h] [rbp-29h] BYREF
  int *v77; // [rsp+60h] [rbp-19h]
  unsigned __int64 *v78; // [rsp+68h] [rbp-11h] BYREF
  LPVOID pv[2]; // [rsp+70h] [rbp-9h] BYREF
  int *v80; // [rsp+80h] [rbp+7h]
  __int64 v81; // [rsp+88h] [rbp+Fh]
  int v82; // [rsp+E0h] [rbp+67h] BYREF
  int v83; // [rsp+E8h] [rbp+6Fh] BYREF
  unsigned __int64 v84; // [rsp+F0h] [rbp+77h] BYREF
  _QWORD *v85; // [rsp+F8h] [rbp+7Fh] BYREF

  v83 = a2;
  *(_BYTE *)(a1 + 180) = 1;
  if ( (*(_BYTE *)(a1 + 136) & 8) == 0 )
    *(_BYTE *)(a1 + 269) = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Controller_PerformRealization_Start);
  v3 = *(void (__fastcall **)(CTileLayout *__hidden))(**(_QWORD **)(a1 + 144) + 600LL);
  if ( v3 == CTileLayout::UpdateLayout )
    CTileLayout::UpdateLayout(*(CTileLayout **)(a1 + 144));
  else
    v3(*(CTileLayout **)(a1 + 144));
  v4 = 0;
  if ( *(_QWORD *)(a1 + 592) )
  {
    v53 = 0LL;
    do
    {
      v54 = *(__int64 **)(a1 + 80);
      v55 = 3 * v53;
      v56 = *(_QWORD *)(a1 + 584);
      v57 = *(__m128i *)(v56 + 8 * v55);
      v58 = *(int **)(v56 + 8 * v55 + 16);
      v59 = *v54;
      v60 = _mm_srli_si128(v57, 8).m128i_u64[0];
      v77 = v58;
      *(__m128i *)v76 = v57;
      if ( v58 == (int *)v60 )
        (*(void (__fastcall **)(__int64 *, int *))(v59 + 272))(v54, v58);
      else
        (*(void (__fastcall **)(__int64 *, _QWORD, unsigned __int64, int *))(v59 + 264))(v54, LODWORD(v76[0]), v60, v58);
      v53 = ++v4;
    }
    while ( (unsigned __int64)v4 < *(_QWORD *)(a1 + 592) );
  }
  CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll(a1 + 584);
  if ( *(_QWORD *)(a1 + 104) )
  {
    v5 = *(void (__fastcall **)(CTileLayout *, unsigned __int64 *, unsigned __int64 *))(**(_QWORD **)(a1 + 144) + 296LL);
    if ( v5 == CTileLayout::GetCounts )
      CTileLayout::GetCounts(*(CTileLayout **)(a1 + 144), &v84, v76);
    else
      v5(*(CTileLayout **)(a1 + 144), &v84, v76);
    v6 = *(void (__fastcall **)(CGridSQMRecorder *, int, int))(**(_QWORD **)(a1 + 104) + 64LL);
    if ( v6 == CGridSQMRecorder::SetValue )
      CGridSQMRecorder::SetValue(*(CGridSQMRecorder **)(a1 + 104), 1, v84);
    else
      v6(*(CGridSQMRecorder **)(a1 + 104), 1, v84);
  }
  v7 = *(CTileLayout **)(a1 + 144);
  *(_QWORD *)v75 = 0LL;
  *(_QWORD *)v74 = 0LL;
  v8 = *(__int64 (__fastcall **)(CTileLayout *__hidden, struct CTileLayoutSize1D *, struct CTileLayoutSize1D *))(*(_QWORD *)v7 + 240LL);
  if ( v8 == CTileLayout::GetSize )
    Size = CTileLayout::GetSize(v7, (struct CTileLayoutSize1D *)v75, (struct CTileLayoutSize1D *)v74);
  else
    Size = v8(v7, (struct CTileLayoutSize1D *)v75, (struct CTileLayoutSize1D *)v74);
  v10 = *(CTileView **)(a1 + 80);
  v82 = Size;
  v11 = *(__int64 (__usercall **)@<rax>(CTileView *__hidden@<rcx>, int@<edx>, int@<r8d>, int@<r9d>, int))(*(_QWORD *)v10 + 208LL);
  if ( v11 == CTileView::SetSize )
    v12 = CTileView::SetSize(v10, v75[0], v75[1], v74[0], v74[1]);
  else
    v12 = ((__int64 (__fastcall *)(CTileView *, _QWORD, _QWORD, _QWORD, int))v11)(
            v10,
            (unsigned int)v75[0],
            (unsigned int)v75[1],
            (unsigned int)v74[0],
            v74[1]);
  v82 = v12;
  updated = v12;
  if ( v12 >= 0 )
  {
    v14 = *(__int64 (__fastcall **)(CTileView *__hidden))(**(_QWORD **)(a1 + 80) + 232LL);
    v15 = v14 == CTileView::UpdateGroupBounds
        ? CTileView::UpdateGroupBounds(*(CTileView **)(a1 + 80))
        : v14(*(CTileView **)(a1 + 80));
    v82 = v15;
    updated = v15;
    if ( v15 >= 0 )
    {
      v16 = *(_QWORD *)(a1 + 144);
      pv[0] = 0LL;
      pv[1] = 0LL;
      v80 = 0LL;
      v81 = 0LL;
      v17 = *(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v16 + 312LL);
      if ( (char *)v17 == (char *)CTileLayout::GetSnapPoints )
        SnapPoints = CTileLayout::GetSnapPoints(v16, 2LL, pv);
      else
        SnapPoints = v17(v16, 2LL, pv);
      if ( SnapPoints >= 0 )
      {
        v19 = *(__int64 (__fastcall **)(CTileView *__hidden, double *, unsigned __int64))(**(_QWORD **)(a1 + 80) + 368LL);
        if ( v19 == CTileView::SetSnapPoints )
          CTileView::SetSnapPoints(*(CTileView **)(a1 + 80), (double *)pv[0], (unsigned __int64)pv[1]);
        else
          v19(*(CTileView **)(a1 + 80), (double *)pv[0], (unsigned __int64)pv[1]);
      }
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      updated = v82;
    }
  }
  v85 = 0LL;
  if ( updated >= 0 )
  {
    v20 = *(int **)(a1 + 256);
    *(_OWORD *)pv = *(_OWORD *)(a1 + 240);
    v80 = v20;
    v21 = CTileController::_CalculateRealizationRegion(a1, v76);
    *(_OWORD *)(a1 + 240) = *(_OWORD *)v21;
    *(_QWORD *)(a1 + 256) = *(_QWORD *)(v21 + 16);
    CTileController::_AdjustPanningPerformance((CTileController *)a1, (const struct CRegion1D *)pv);
    updated = v82;
    for ( i = 0LL; updated >= 0 && i < *(_QWORD *)(a1 + 240); ++i )
    {
      v23 = (unsigned __int64 *)(a1 + 248);
      if ( i )
        v23 = (unsigned __int64 *)(a1 + 256);
      v24 = *(_QWORD *)(a1 + 144);
      v84 = *v23;
      v25 = *(__int64 (__fastcall **)(__int64, unsigned __int64 *, _QWORD **, _QWORD))(*(_QWORD *)v24 + 144LL);
      if ( (char *)v25 == (char *)CTileLayout::EnumerateItems )
        v26 = CTileLayout::EnumerateItems(v24, &v84, &v85, 0LL);
      else
        v26 = v25(v24, &v84, &v85, 0LL);
      v82 = v26;
      updated = v26;
    }
  }
  v27 = *(_QWORD *)(a1 + 200);
  if ( v27 )
  {
    v61 = 1;
    v84 = (unsigned __int64)&v85;
    v76[0] = (unsigned __int64)&v84;
    v78 = v76;
    if ( *(_QWORD *)(v27 + 16) )
    {
      v62 = 0;
      do
      {
        if ( v62 >= *(_DWORD *)(v27 + 4) )
          break;
        v63 = *(_QWORD *)(v27 + 16);
        if ( *(_DWORD *)(v63 + 12LL * v62) == 1 )
          v61 = CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a6f70a0b0a74b9f40923103943bc7aaf_>(
                  &v78,
                  v63 + 4 + 12LL * v62,
                  v63 + 8 + 12LL * v62);
        ++v62;
      }
      while ( v61 );
      updated = v82;
    }
  }
  if ( updated >= 0 )
  {
    if ( *(_DWORD *)(a1 + 272) != -1 && (int)CSet<unsigned int>::Contains(&v85, a1 + 272) < 0 )
    {
      updated = CSet<unsigned int>::Add(&v85, a1 + 272);
      v82 = updated;
    }
    if ( updated >= 0 )
    {
      v28 = *(__int64 (__fastcall **)(__int64, unsigned __int64 *))(**(_QWORD **)(a1 + 64) + 384LL);
      if ( v28 == CTileModel::GetPlaceholderTiles )
        CTileModel::GetPlaceholderTiles(*(_QWORD *)(a1 + 64), &v84);
      else
        v28(*(_QWORD *)(a1 + 64), &v84);
      v29 = v84;
      v78 = (unsigned __int64 *)&v85;
      v30 = 1;
      if ( *(_QWORD *)(v84 + 16) )
      {
        v64 = 0;
        do
        {
          if ( v64 >= *(_DWORD *)(v29 + 4) )
            break;
          v65 = (_DWORD *)(*(_QWORD *)(v29 + 16) + 16LL * v64);
          if ( *v65 == 1 )
            v30 = CSimpleHashTable<unsigned int,PLACEHOLDER_TILE *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_022616dcee581d2f379df02e1182d26b_>(
                    &v78,
                    v65 + 1,
                    v65 + 2);
          ++v64;
        }
        while ( v30 );
      }
      updated = v82;
      if ( v82 >= 0 )
      {
        v31 = *(_QWORD *)(a1 + 80);
        pv[0] = 0LL;
        pv[1] = 0LL;
        v80 = 0LL;
        v81 = 0LL;
        v32 = *(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v31 + 616LL);
        if ( (char *)v32 == (char *)CTileView::GetSelectedTiles )
          CTileView::GetSelectedTiles(v31, pv);
        else
          v32(v31, pv);
        v33 = pv[1];
        v34 = 0LL;
        if ( pv[1] )
        {
          do
          {
            LODWORD(v84) = *((_DWORD *)pv[0] + v34);
            if ( (int)CSet<unsigned int>::Contains(&v85, &v84) < 0 )
            {
              v66 = CSet<unsigned int>::Add(&v85, &v84);
              v33 = pv[1];
              v82 = v66;
            }
            ++v34;
          }
          while ( v34 < (unsigned __int64)v33 );
        }
        CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(pv);
        updated = v82;
        if ( v82 >= 0 )
        {
          v35 = *(_QWORD *)(a1 + 328);
          if ( v35 != -1 )
          {
            v67 = *(_QWORD *)(a1 + 144);
            v84 = (unsigned __int64)&v85;
            (*(void (__fastcall **)(__int64, __int64, __int64 (__fastcall *)(), unsigned __int64 *))(*(_QWORD *)v67 + 24LL))(
              v67,
              v35,
              CCLambdaAdapter<bool (*)(unsigned int,__int64),2>::Adapt<_lambda_e9c54cd59e5bca4a8f2d609fd7395a43_>,
              &v84);
            updated = v82;
          }
        }
      }
    }
  }
  v36 = 0;
  if ( updated >= 0 )
  {
    LODWORD(v84) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 360LL))(*(_QWORD *)(a1 + 80));
    if ( (_DWORD)v84 == -1 || (int)CSet<unsigned int>::Contains(&v85, &v84) >= 0 )
    {
      updated = v82;
    }
    else
    {
      updated = CSet<unsigned int>::Add(&v85, &v84);
      v82 = updated;
      v36 = 1;
    }
    if ( updated >= 0 )
    {
      v76[1] = a1;
      v76[0] = (unsigned __int64)&v82;
      v37 = *(_QWORD *)(a1 + 192);
      v77 = &v83;
      v80 = &v83;
      *(_OWORD *)pv = *(_OWORD *)v76;
      if ( v37 )
      {
        v68 = 1;
        v76[0] = (unsigned __int64)&v85;
        v76[1] = (unsigned __int64)pv;
        v84 = (unsigned __int64)v76;
        v78 = &v84;
        if ( *(_QWORD *)(v37 + 16) )
        {
          v69 = 0;
          do
          {
            if ( v69 >= *(_DWORD *)(v37 + 4) )
              break;
            v70 = *(_QWORD *)(v37 + 16);
            if ( *(_DWORD *)(v70 + 12LL * v69) == 1 )
              v68 = CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9c46b86e5d43f4ad7abf7fd7a67aa41d_>(
                      &v78,
                      v70 + 4 + 12LL * v69,
                      v70 + 8 + 12LL * v69);
            ++v69;
          }
          while ( v68 );
          if ( !v68 )
            goto LABEL_140;
          updated = v82;
        }
      }
      v38 = v85;
      if ( !v85
        || (v76[0] = a1 + 192, v76[1] = (unsigned __int64)pv, v71 = 1, v84 = (unsigned __int64)v76, v78 = &v84, !v85[2]) )
      {
LABEL_58:
        if ( updated >= 0 )
        {
          if ( (v83 & 4) == 0 )
          {
            updated = CTileController::_UpdateTileLayering((CTileController *)a1);
            v82 = updated;
          }
          if ( updated >= 0 )
          {
            updated = CTileController::_GetVisibleTiles(a1, (_QWORD *)(a1 + 184));
            v82 = updated;
          }
        }
        goto LABEL_63;
      }
      v72 = 0;
      do
      {
        if ( v72 >= *((_DWORD *)v38 + 1) )
          break;
        v73 = v38[2];
        if ( *(_DWORD *)(v73 + 12LL * v72) == 1 )
          v71 = CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_b84b9634f9013e4116f23b492dca283f_>(
                  &v78,
                  v73 + 4 + 12LL * v72,
                  v73 + 8 + 12LL * v72);
        ++v72;
      }
      while ( v71 );
LABEL_140:
      updated = v82;
      goto LABEL_58;
    }
  }
LABEL_63:
  v39 = v85;
  v85 = *(_QWORD **)(a1 + 192);
  *(_QWORD *)(a1 + 192) = v39;
  if ( updated >= 0 )
  {
    updated = CTileController::_NotifyModelAboutRealization((CTileController *)a1);
    v82 = updated;
  }
  v40 = *(_QWORD *)(a1 + 240);
  if ( v40 )
  {
    v41 = *(_QWORD *)(a1 + 248);
  }
  else
  {
    v84 = 0LL;
    v41 = 0LL;
  }
  if ( v40 >= 2 )
  {
    v42 = *(_QWORD *)(a1 + 256);
  }
  else
  {
    v84 = 0LL;
    v42 = 0LL;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    v43 = *(int **)(a1 + 184);
    LOBYTE(v44) = 0;
    if ( v43 )
      v44 = *v43;
    v45 = *(unsigned int **)(a1 + 192);
    v46 = 0LL;
    if ( v45 )
      v46 = *v45;
    Template_ddddqq(HIDWORD(v41), v46, v41, SHIDWORD(v41), v42, SBYTE4(v42), v46, v44);
    updated = v82;
  }
  if ( updated >= 0 )
  {
    v47 = *(_DWORD *)(a1 + 264);
    if ( v47 == 1 )
    {
      v36 |= 2u;
    }
    else if ( v47 == 2 )
    {
      v36 |= 4u;
    }
    if ( (v83 & 2) != 0 )
      v36 |= 8u;
    v48 = *(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 80) + 448LL);
    if ( v48 == CTileView::OnTilesRealized )
      v49 = CTileView::OnTilesRealized(*(_QWORD *)(a1 + 80), v36, v42);
    else
      v49 = v48(*(_QWORD *)(a1 + 80), v36, v42);
    v82 = v49;
  }
  CTileController::_OnLayoutSizeChanged((CTileController *)a1);
  v50 = v85;
  v51 = v82;
  *(_BYTE *)(a1 + 180) = 0;
  if ( v50 )
  {
    CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v50);
    operator delete(v50);
  }
  return v51;
}
