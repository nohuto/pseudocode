/*
 * XREFs of ?SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z @ 0x180117570
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?SetLayout@CGridModelModify@@UEAAXPEAUIGridLayout@@@Z @ 0x180114330 (-SetLayout@CGridModelModify@@UEAAXPEAUIGridLayout@@@Z.c)
 *     ?UpdateLayout@CTileLayout@@UEAAXXZ @ 0x180117EB0 (-UpdateLayout@CTileLayout@@UEAAXXZ.c)
 *     ?GetTileLayoutSizePixels@CTileLayout@@UEAA?AUtagSIZE@@W4TILE_LAYOUT_SIZE@@_N@Z @ 0x1801180B0 (-GetTileLayoutSizePixels@CTileLayout@@UEAA-AUtagSIZE@@W4TILE_LAYOUT_SIZE@@_N@Z.c)
 *     ?SetConstraints@CTileLayout@@UEAAXAEBUtagSIZE@@0@Z @ 0x180118100 (-SetConstraints@CTileLayout@@UEAAXAEBUtagSIZE@@0@Z.c)
 *     ?GetRootSizePixels@CTileView@@UEAA?AUtagSIZE@@XZ @ 0x180119930 (-GetRootSizePixels@CTileView@@UEAA-AUtagSIZE@@XZ.c)
 *     ?GetAvailableSizePixels@CTileView@@UEAA?AUtagSIZE@@XZ @ 0x180119A80 (-GetAvailableSizePixels@CTileView@@UEAA-AUtagSIZE@@XZ.c)
 *     ?SetScrollLineSize@CTileView@@UEAAJH@Z @ 0x18011A950 (-SetScrollLineSize@CTileView@@UEAAJH@Z.c)
 *     ?SetZoomDefaults@CTileView@@UEAAJ_N@Z @ 0x18011AAA0 (-SetZoomDefaults@CTileView@@UEAAJ_N@Z.c)
 *     ??4?$ComPtr@UIGridLayoutModify@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridLayoutModify@@@Z @ 0x1801201D8 (--4-$ComPtr@UIGridLayoutModify@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridLayoutModify@@@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@UCSize@Geometry@@HV?$CDefaultHashPolicy@UCSize@Geometry@@@@V?$CDefaultKeyCompare@UCSize@Geometry@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18012AED0 (-RemoveAll@-$CSimpleHashTable@UCSize@Geometry@@HV-$CDefaultHashPolicy@UCSize@Geometry@@@@V-$CDef.c)
 *     ?RemoveAll@?$CSimpleHashTable@IV?$ComPtr@UITileData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180137854 (-RemoveAll@-$CSimpleHashTable@IV-$ComPtr@UITileData@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I@@V-.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::SetLayout(CTileController *this, struct IGridLayoutModify *a2)
{
  CTileLayout **v2; // r14
  struct IGridLayout *v3; // r13
  __int64 v4; // rsi
  __int64 (__fastcall *v6)(CTileView *__hidden, bool); // rsi
  __int64 result; // rax
  CTileView *v8; // rbx
  CTileLayout *v9; // r12
  struct tagSIZE (__fastcall *v10)(CTileView *__hidden); // rsi
  __int64 RootSizePixels; // rax
  const struct tagSIZE *v12; // r15
  struct tagSIZE (__fastcall *v13)(CTileView *__hidden); // rsi
  const struct tagSIZE *AvailableSizePixels; // rax
  void (__fastcall *v15)(CTileLayout *__hidden, const struct tagSIZE *, const struct tagSIZE *); // rbx
  void (__fastcall *v16)(CTileLayout *__hidden); // rsi
  void (__fastcall *v17)(CGridModelModify *, struct IGridLayout *); // rsi
  __int64 v18; // r9
  CTileLayout *v19; // rbx
  __int64 (__fastcall *v20)(CTileLayout *, __int64 *, _QWORD, __int64); // rsi
  unsigned int *TileLayoutSizePixels; // rax
  CTileView *v22; // rbx
  unsigned int v23; // esi
  __int64 (__fastcall *v24)(CTileView *__hidden, int); // rdi
  __int64 v25; // [rsp+80h] [rbp+40h] BYREF
  char v26; // [rsp+90h] [rbp+50h] BYREF

  v2 = (CTileLayout **)((char *)this + 136);
  v3 = a2;
  v4 = *((_QWORD *)this + 17);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 304LL))(*((_QWORD *)this + 17));
  v6 = *(__int64 (__fastcall **)(CTileView *__hidden, bool))(**((_QWORD **)this + 9) + 528LL);
  if ( v6 == CTileView::SetZoomDefaults )
  {
    result = CTileView::SetZoomDefaults(*((CTileView **)this + 9), 1);
  }
  else
  {
    LOBYTE(a2) = 1;
    result = v6(*((CTileView **)this + 9), (bool)a2);
  }
  if ( (int)result >= 0 )
  {
    CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 656);
    v25 = 0LL;
    *((_QWORD *)this + 28) = 0LL;
    CSimpleHashTable<Geometry::CSize,int,CDefaultHashPolicy<Geometry::CSize>,CDefaultKeyCompare<Geometry::CSize>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 480);
    Microsoft::WRL::ComPtr<IGridLayoutModify>::operator=(v2, v3);
    v8 = (CTileView *)*((_QWORD *)this + 9);
    v9 = *v2;
    v10 = *(struct tagSIZE (__fastcall **)(CTileView *__hidden))(*(_QWORD *)v8 + 120LL);
    if ( v10 == CTileView::GetRootSizePixels )
      RootSizePixels = (__int64)CTileView::GetRootSizePixels(*((CTileView **)this + 9));
    else
      RootSizePixels = ((__int64 (__fastcall *)(_QWORD, __int64 *))v10)(*((_QWORD *)this + 9), &v25);
    v12 = (const struct tagSIZE *)RootSizePixels;
    v13 = *(struct tagSIZE (__fastcall **)(CTileView *__hidden))(*(_QWORD *)v8 + 112LL);
    if ( v13 == CTileView::GetAvailableSizePixels )
      AvailableSizePixels = (const struct tagSIZE *)CTileView::GetAvailableSizePixels(v8);
    else
      AvailableSizePixels = (const struct tagSIZE *)((__int64 (__fastcall *)(CTileView *, char *))v13)(v8, &v26);
    v15 = *(void (__fastcall **)(CTileLayout *__hidden, const struct tagSIZE *, const struct tagSIZE *))(*(_QWORD *)v9 + 592LL);
    if ( v15 == CTileLayout::SetConstraints )
      CTileLayout::SetConstraints(v9, AvailableSizePixels, v12);
    else
      v15(v9, AvailableSizePixels, v12);
    v16 = *(void (__fastcall **)(CTileLayout *__hidden))(*(_QWORD *)*v2 + 600LL);
    if ( v16 == CTileLayout::UpdateLayout )
      CTileLayout::UpdateLayout(*v2);
    else
      v16(*v2);
    v17 = *(void (__fastcall **)(CGridModelModify *, struct IGridLayout *))(**((_QWORD **)this + 8) + 256LL);
    if ( v17 == CGridModelModify::SetLayout )
      CGridModelModify::SetLayout(*((CGridModelModify **)this + 8), v3);
    else
      v17(*((CGridModelModify **)this + 8), v3);
    Microsoft::WRL::ComPtr<IGridLayoutModify>::operator=((char *)this + 704, v3);
    v19 = *v2;
    *(_OWORD *)((char *)this + 232) = 0uLL;
    *((_QWORD *)this + 31) = *(_OWORD *)&_mm_unpackhi_pd((__m128d)0LL, (__m128d)0LL);
    v20 = *(__int64 (__fastcall **)(CTileLayout *, __int64 *, _QWORD, __int64))(*(_QWORD *)v19 + 160LL);
    if ( (char *)v20 == (char *)CTileLayout::GetTileLayoutSizePixels )
    {
      TileLayoutSizePixels = (unsigned int *)CTileLayout::GetTileLayoutSizePixels(v19, &v25, 0LL);
    }
    else
    {
      LOBYTE(v18) = 1;
      TileLayoutSizePixels = (unsigned int *)v20(v19, &v25, 0LL, v18);
    }
    v22 = (CTileView *)*((_QWORD *)this + 9);
    v23 = *TileLayoutSizePixels;
    v24 = *(__int64 (__fastcall **)(CTileView *__hidden, int))(*(_QWORD *)v22 + 336LL);
    if ( v24 == CTileView::SetScrollLineSize )
      return CTileView::SetScrollLineSize(v22, v23);
    else
      return v24(v22, v23);
  }
  return result;
}
