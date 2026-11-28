/*
 * XREFs of ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800546AC
 * Callers:
 *     ?Insert@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAAXPEAUHSTRING__@@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@Z @ 0x180053C84 (-Insert@-$NamespaceMap@V-$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U-$nt_path_segment_tok.c)
 *     ?Lookup@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEBA?BV?$optional@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@W4FindOption@23@@Z @ 0x180054390 (-Lookup@-$NamespaceMap@V-$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U-$nt_path_segment_tok.c)
 *     ??$?0AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAMAEAMAEAMAEAMAEAM@?$_Ref_count_obj2@VWallpaperVisual@@@std@@QEAA@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@1@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAM3333@Z @ 0x1800F25E4 (--$-0AEAUtagRECT@@AEAV-$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@.c)
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1800F4290 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     ??$?0AEAV?$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@?$_Ref_count_obj2@VWallpaperSurface@@@std@@QEAA@AEAV?$shared_ptr@VCompositionDevice@@@1@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@Z @ 0x180225770 (--$-0AEAV-$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Win.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VWallpaperSurface@@@std@@@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VWallpaperSurface@@@1@QEAV21@AEBV21@@Z @ 0x1804FE7B4 (--$_Emplace_reallocate@AEBV-$shared_ptr@VWallpaperSurface@@@std@@@-$vector@V-$shared_ptr@VWallpa.c)
 *     ??0_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@AEBV0@@Z @ 0x1804FE9F4 (--0_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@AEBV0@@Z.c)
 *     ??0_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@AEBV?$shared_ptr@UAsyncTranscodeResult@CTranscodedImage@@@std@@AEBUAsyncTranscodeCallback@CTranscodedImage@@AEBV?$shared_ptr@U?$atomic@_N@std@@@2@AEB_NAEAY0IA@$$CBGAEAY0CA@$$CBG@Z @ 0x1804FEAD4 (--0_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@AEBV-$shared_ptr@UAsyncTranscodeResult@CTrans.c)
 *     ??0AsyncTranscodeCallback@CTranscodedImage@@QEAA@AEBU01@@Z @ 0x1804FEBAC (--0AsyncTranscodeCallback@CTranscodedImage@@QEAA@AEBU01@@Z.c)
 *     ??R_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ @ 0x1804FEE8C (--R_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ.c)
 *     ?SetAsyncTranscodeCallback@CTranscodedImage@@QEAAXAEBUDispatcherQueue@System@Windows@winrt@@PEAVCWallpaperRenderer@@AEBV?$shared_ptr@_N@std@@@Z @ 0x180502420 (-SetAsyncTranscodeCallback@CTranscodedImage@@QEAAXAEBUDispatcherQueue@System@Windows@winrt@@PEAV.c)
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z @ 0x180503A5C (-_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z.c)
 *     ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z @ 0x180512800 (-_AddNewDevice@Composition@@IEAA-AV-$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = a2[1];
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  *a1 = *a2;
  a1[1] = a2[1];
  return a1;
}
