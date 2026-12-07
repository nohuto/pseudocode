/*
 * XREFs of PALLOCMEM
 * Callers:
 *     ??$AllocAndCopyRegistryEntries@U_FONTMAPPERFAMILYFALLBACK@@$0EGEGENEH@@@YAJPEAKPEAPEAU_FONTMAPPERFAMILYFALLBACK@@0PEBU0@@Z
 *     ??$AllocAndCopyRegistryEntries@UFONTSUB@@$0GCHDGGEH@@@YAJPEAKPEAPEAUFONTSUB@@0PEBU0@@Z
 *     ??0FHMEMOBJ@@QEAA@PEAPEAU_FONTHASH@@W4_FONTHASHTYPE@@I@Z
 *     ??0PFFMEMOBJ@@QEAA@IPEBGKKPEAUtagDESIGNVECTOR@@K_KPEAUHDEV__@@PEAUDHPDEV__@@PEAVPFT@@KKPEAUFNTCHECKSUM@@PEAPEAUFONTFILEVIEW@@PEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ??0PFFMEMOBJ@@QEAA@PEAVPFF@@KKPEAVPFT@@@Z
 *     ?_SetCapacity@?$vector@PEAVDC@@U?$GreAllocator@PEAVDC@@$0HAGNHEEH@@@@utl@@AEAA_N_K@Z
 *     ?AlphaScanLineBlend@@YAHPEAEPEAU_RECTL@@J0JPEAU_POINTL@@PEAU_XLATEOBJ@@33VXEPALOBJ@@4PEAU_ALPHA_DISPATCH_FORMAT@@@Z
 *     ?bBlurCursorShadow@@YAHPEAU_SURFOBJ@@@Z
 *     ?bComputeQuickLookup@@YAHPEAU_QUICKLOOKUP@@PEAVPFE@@H@Z
 *     ?bCreateFontFileView@@YAHPEBUFONTFILEVIEW@@PEBUtagDOWNLOADFONTHEADER@@KPEAPEAPEAU1@K@Z
 *     ?bEnsureAuxCacheBuffer@RFONTOBJ@@QEAAHK@Z
 *     ?bExtendGlyphSet@@YA_NPEAPEAU_FD_GLYPHSET@@0@Z
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     ?bInsertGlyphbitsLookaside@RFONTOBJ@@QEAAHPEAU_GLYPHPOS@@K@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?bPartitionInit@ESTROBJ@@QEAAHKIH@Z
 *     ?bSetLinkedUFIs@XDCOBJ@@QEAAHPEAU_UNIVERSAL_FONT_ID@@I@Z
 *     ?bTriangleMesh@@YAHPEAVSURFACE@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAU_GRADIENT_TRIANGLE@@KKPEAU_RECTL@@4PEAU_POINTL@@@Z
 *     ?ConvertToAndFromWideChar@@YAHIPEAGHPEADHH@Z
 *     ?CopyFontFilesIntoPoolMem@UmfdHostLifeTimeManager@@SAPEAPEAXPEAPEAUFONTFILEVIEW@@KPEAK@Z
 *     ?DoFontManagement@@YAKAEAVXDCOBJ@@KKPEAXK1@Z
 *     ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     ?GDINetworkedFontFileNodeAlloc@@YAPEAXPEAU_RTL_AVL_TABLE@@K@Z
 *     ?GetLanguageID@@YAGXZ
 *     ?GetNlsTablePath@@YAHIPEAG@Z
 *     ?GrepGetCharacterPlacementW@@YAKAEAVDCOBJ@@PEAGKKPEAUtagGCP_RESULTSW@@K@Z
 *     ?GrepGetGlyphIndicesW@@YA?AV?$ReturnValueTracer@K@@AEAVDCOBJ@@PEBGKPEAGKH@Z
 *     ?LoadModuleWorkHorse@@YAPEAXPEAGH@Z
 *     ?nCalcJustInArray@@YAKPEAPEAIGPEAXHI@Z
 *     ?pAllocateAndInitializePFT@@YAPEAVPFT@@I@Z
 *     ?ProbeAndReadFD_GLYPHSET@@YAPEAU_FD_GLYPHSET@@PEBU1@HK_K@Z
 *     ?ProbeAndReadFD_KERNINGPAIR@@YAPEAU_FD_KERNINGPAIR@@PEBU1@H_K@Z
 *     ?ProbeAndReadIFIMETRICS@@YAPEAU_IFIMETRICS@@PEAU1@H_K@Z
 *     ?pSpTransferMetaSprite@@YAPEAU_METASPRITE@@PEAUHDEV__@@0PEAU1@@Z
 *     ?vCheckIsSetupRunning@@YAXXZ
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 *     bInitStockFontsInternal
 *     bQueryFntCacheReg
 *     BRUSHOBJ_pvAllocRbrush
 *     EngComputeGlyphSet
 *     EngPlgBlt
 *     InitializeDefaultFamilyFonts
 *     InitializeFontSignatures
 *     InitializeScripts
 *     IsRegNameEqual
 *     NtGdiAddRemoteMMInstanceToDC
 *     NtGdiGetFontResourceInfoInternalW
 *     NtGdiGetProcessSessionFonts
 *     vInitFontSubTable
 * Callees:
 *     <none>
 */

__int64 __fastcall PALLOCMEM(unsigned int a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    return Win32AllocPoolZInit(a1, a2);
  }
  return result;
}
