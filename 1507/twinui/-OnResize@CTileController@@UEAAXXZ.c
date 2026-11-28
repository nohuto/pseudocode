/*
 * XREFs of ?OnResize@CTileController@@UEAAXXZ @ 0x180116C80
 * Callers:
 *     ?UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z @ 0x180118C70 (-UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z.c)
 *     ?RefreshMaximumRowCount@CTileController@@UEAAXXZ @ 0x18058F8D0 (-RefreshMaximumRowCount@CTileController@@UEAAXXZ.c)
 * Callees:
 *     ?SetAnimationFlags@CTileView@@UEAAXW4GRID_ANIMATION_FLAGS@@0@Z @ 0x180062A70 (-SetAnimationFlags@CTileView@@UEAAXW4GRID_ANIMATION_FLAGS@@0@Z.c)
 *     ?_SaveScrollPosition@CTileController@@AEAAJPEAUCScrollPosition@@_N@Z @ 0x1801158A8 (-_SaveScrollPosition@CTileController@@AEAAJPEAUCScrollPosition@@_N@Z.c)
 *     ?_RestoreScrollPosition@CTileController@@AEAAJPEBUCScrollPosition@@@Z @ 0x180115930 (-_RestoreScrollPosition@CTileController@@AEAAJPEBUCScrollPosition@@@Z.c)
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z @ 0x180116FA4 (-_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z.c)
 *     ?SetConstraints@CTileLayout@@UEAAXAEBUtagSIZE@@0@Z @ 0x180118100 (-SetConstraints@CTileLayout@@UEAAXAEBUtagSIZE@@0@Z.c)
 *     ?EndUpdate@CTileView@@UEAAXPEBK@Z @ 0x180119860 (-EndUpdate@CTileView@@UEAAXPEBK@Z.c)
 *     ?GetRootSizePixels@CTileView@@UEAA?AUtagSIZE@@XZ @ 0x180119930 (-GetRootSizePixels@CTileView@@UEAA-AUtagSIZE@@XZ.c)
 *     ?GetScrollPositionPixels@CTileView@@UEAAHXZ @ 0x1801199A0 (-GetScrollPositionPixels@CTileView@@UEAAHXZ.c)
 *     ?GetAvailableSizePixels@CTileView@@UEAA?AUtagSIZE@@XZ @ 0x180119A80 (-GetAvailableSizePixels@CTileView@@UEAA-AUtagSIZE@@XZ.c)
 *     ?BeginUpdate@CTileView@@UEAAXW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@PEAK@Z @ 0x180119F80 (-BeginUpdate@CTileView@@UEAAXW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@PEAK@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@UCSize@Geometry@@HV?$CDefaultHashPolicy@UCSize@Geometry@@@@V?$CDefaultKeyCompare@UCSize@Geometry@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBUCSize@Geometry@@AEBHPEAH@Z @ 0x18012AF28 (-_AddUpdateItem@-$CSimpleHashTable@UCSize@Geometry@@HV-$CDefaultHashPolicy@UCSize@Geometry@@@@V-.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@UCSize@Geometry@@HV?$CDefaultHashPolicy@UCSize@Geometry@@@@V?$CDefaultKeyCompare@UCSize@Geometry@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBUCSize@Geometry@@@Z @ 0x18012F140 (-s_LookupEntry@-$CSimpleHashTable@UCSize@Geometry@@HV-$CDefaultHashPolicy@UCSize@Geometry@@@@V-$.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileController::OnResize(CTileController *this)
{
  __int64 (__fastcall *v2)(__int64, int, int); // rdi
  void (__fastcall *v3)(_QWORD, __int64, _QWORD, unsigned int *); // rdi
  int v4; // r13d
  struct tagSIZE (__fastcall *v5)(CTileView *__hidden); // rdi
  __int64 *AvailableSizePixels; // rax
  int v7; // r12d
  __int64 (__fastcall *v8)(CTileView *__hidden); // rdi
  int ScrollPositionPixels; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _DWORD *v12; // rax
  CTileView *v13; // rbx
  struct tagSIZE (__fastcall *v14)(CTileView *__hidden); // rdi
  struct tagSIZE *RootSizePixels; // rax
  struct tagSIZE (__fastcall *v16)(CTileView *__hidden); // rdi
  const struct tagSIZE *v17; // rax
  void (__fastcall *v18)(CTileLayout *__hidden, const struct tagSIZE *, const struct tagSIZE *); // rbx
  int v19; // eax
  CTileView *v20; // rbx
  void (__fastcall *v21)(CTileView *__hidden, const unsigned int *); // rdi
  __int64 (__fastcall *v22)(__int64, int, int); // rdi
  __int64 v23; // r8
  _BYTE v24[8]; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v25[8]; // [rsp+38h] [rbp-31h] BYREF
  int v26; // [rsp+40h] [rbp-29h] BYREF
  __int64 v27; // [rsp+48h] [rbp-21h]
  __int64 v28; // [rsp+50h] [rbp-19h]
  int v29; // [rsp+58h] [rbp-11h]
  int v30; // [rsp+5Ch] [rbp-Dh]
  int v31; // [rsp+60h] [rbp-9h]
  int v32; // [rsp+64h] [rbp-5h]
  int v33; // [rsp+68h] [rbp-1h]
  int v34; // [rsp+6Ch] [rbp+3h]
  __int64 v35; // [rsp+70h] [rbp+7h]
  char v36; // [rsp+78h] [rbp+Fh]
  unsigned int v37; // [rsp+D0h] [rbp+67h] BYREF
  struct tagSIZE *v38; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v39; // [rsp+E0h] [rbp+77h] BYREF
  CTileLayout *v40; // [rsp+E8h] [rbp+7Fh]

  v2 = *(__int64 (__fastcall **)(__int64, int, int))(**((_QWORD **)this + 7) + 168LL);
  if ( v2 == CTileView::SetAnimationFlags )
    CTileView::SetAnimationFlags(*((_QWORD *)this + 7), 8, 8);
  else
    v2(*((_QWORD *)this + 7), 8, 8);
  v3 = *(void (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**((_QWORD **)this + 7) + 64LL);
  if ( (char *)v3 == (char *)CTileView::BeginUpdate )
    CTileView::BeginUpdate(*((_QWORD *)this + 7), 1LL, 0LL, &v37);
  else
    v3(*((_QWORD *)this + 7), 1LL, 0LL, &v37);
  v4 = 0;
  v5 = *(struct tagSIZE (__fastcall **)(CTileView *__hidden))(**((_QWORD **)this + 7) + 112LL);
  if ( v5 == CTileView::GetAvailableSizePixels )
    AvailableSizePixels = (__int64 *)CTileView::GetAvailableSizePixels(*((CTileView **)this + 7));
  else
    AvailableSizePixels = (__int64 *)((__int64 (__fastcall *)(_QWORD, struct tagSIZE **))v5)(
                                       *((_QWORD *)this + 7),
                                       &v38);
  v7 = -1;
  v39 = *AvailableSizePixels;
  v26 = -1;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0;
  v30 = 1;
  v31 = -1;
  v32 = -1;
  v33 = 0;
  v34 = 1;
  v35 = 0LL;
  v36 = 0;
  if ( *((_DWORD *)this + 52) )
  {
    v8 = *(__int64 (__fastcall **)(CTileView *__hidden))(**((_QWORD **)this + 7) + 128LL);
    if ( v8 == CTileView::GetScrollPositionPixels )
      ScrollPositionPixels = CTileView::GetScrollPositionPixels(*((CTileView **)this + 7));
    else
      ScrollPositionPixels = v8(*((CTileView **)this + 7));
    LODWORD(v38) = ScrollPositionPixels;
    CSimpleHashTable<Geometry::CSize,int,CDefaultHashPolicy<Geometry::CSize>,CDefaultKeyCompare<Geometry::CSize>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      (char *)this + 464,
      v10,
      (char *)this + 208,
      &v38);
    v11 = *((_QWORD *)this + 60);
    if ( v11
      && (v12 = (_DWORD *)CSimpleHashTable<Geometry::CSize,int,CDefaultHashPolicy<Geometry::CSize>,CDefaultKeyCompare<Geometry::CSize>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                            v11,
                            *((unsigned int *)this + 117),
                            &v39),
          *v12 == 1) )
    {
      v7 = v12[3];
    }
    else
    {
      v4 = CTileController::_SaveScrollPosition(
             (CTileController *)((char *)this - 24),
             (struct CScrollPosition *)&v26,
             1);
    }
  }
  v13 = (CTileView *)*((_QWORD *)this + 7);
  v40 = (CTileLayout *)*((_QWORD *)this + 15);
  v14 = *(struct tagSIZE (__fastcall **)(CTileView *__hidden))(*(_QWORD *)v13 + 120LL);
  if ( v14 == CTileView::GetRootSizePixels )
    RootSizePixels = (struct tagSIZE *)CTileView::GetRootSizePixels(v13);
  else
    RootSizePixels = (struct tagSIZE *)((__int64 (__fastcall *)(CTileView *, _BYTE *))v14)(v13, v24);
  v38 = RootSizePixels;
  v16 = *(struct tagSIZE (__fastcall **)(CTileView *__hidden))(*(_QWORD *)v13 + 112LL);
  if ( v16 == CTileView::GetAvailableSizePixels )
    v17 = (const struct tagSIZE *)CTileView::GetAvailableSizePixels(v13);
  else
    v17 = (const struct tagSIZE *)((__int64 (__fastcall *)(CTileView *, _BYTE *))v16)(v13, v25);
  v18 = *(void (__fastcall **)(CTileLayout *__hidden, const struct tagSIZE *, const struct tagSIZE *))(*(_QWORD *)v40 + 592LL);
  if ( v18 == CTileLayout::SetConstraints )
    CTileLayout::SetConstraints(v40, v17, v38);
  else
    v18(v40, v17, v38);
  if ( v4 >= 0 )
  {
    CTileController::_PerformRealization((__int64)this - 24, 0);
    if ( v7 >= 0 )
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 7) + 184LL))(
              *((_QWORD *)this + 7),
              (unsigned int)v7,
              0LL,
              0LL);
    else
      v19 = CTileController::_RestoreScrollPosition(
              (CTileController *)((char *)this - 24),
              (const struct CScrollPosition *)&v26);
    v4 = v19;
  }
  v20 = (CTileView *)*((_QWORD *)this + 7);
  *((_QWORD *)this + 26) = v39;
  v21 = *(void (__fastcall **)(CTileView *__hidden, const unsigned int *))(*(_QWORD *)v20 + 72LL);
  if ( v21 == CTileView::EndUpdate )
    CTileView::EndUpdate(v20, &v37);
  else
    v21(v20, &v37);
  v22 = *(__int64 (__fastcall **)(__int64, int, int))(**((_QWORD **)this + 7) + 168LL);
  if ( v22 == CTileView::SetAnimationFlags )
    CTileView::SetAnimationFlags(*((_QWORD *)this + 7), 0, 8);
  else
    v22(*((_QWORD *)this + 7), 0, 8);
  if ( v4 >= 0 )
  {
    LOBYTE(v23) = 1;
    CTileController::_UpdateTileTimers((char *)this - 24, 7LL, v23);
  }
}
