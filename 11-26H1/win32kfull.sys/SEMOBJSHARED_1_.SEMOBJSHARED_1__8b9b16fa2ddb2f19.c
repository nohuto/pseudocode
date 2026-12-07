/*
 * XREFs of ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 * Callers:
 *     ?GrepCreateCompatibleBitmapWithDIBits@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAX@Z
 *     ?GrepCreateDIBitmap@@YA?AVSURFREF@@AEAVOPTAPIDCOBJ@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     ?GrepSetSystemPaletteUse@@YAIAEAVXDCOBJ@@I@Z
 *     ?iSelect@DC@@QEAAHPEAVREGION@@H@Z
 *     ?iSelectTightenRao@DC@@QEAAHPEAVREGION@@H@Z
 *     ?SpDdCreateFullscreenSprite@@YAJAEAVXDCOBJ@@KPEAPEAXPEAPEAUHDC__@@@Z
 *     ?SpDdDestroyFullscreenSprite@@YAJAEAVXDCOBJ@@PEAX@Z
 *     ?SpDdNotifyFullscreenSpriteUpdate@@YAJAEAVXDCOBJ@@PEAX@Z
 *     ?ulAnimatePalette@XEPALOBJ@@QEAAKKKPEBUtagPALETTEENTRY@@@Z
 *     GreCreateHalftonePalette
 *     GreGetSystemPaletteEntries
 *     GreHLsurfSetPresentFlags
 *     GreHLsurfSetUpdateId
 *     NtGdiGetMonitorID
 *     NtGdiUpdateColors
 * Callees:
 *     ??$GrepAcquireLockValidate@$00@@YAXXZ
 */

Gre::Base *__fastcall SEMOBJSHARED<1>::SEMOBJSHARED<1>(Gre::Base *a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)Gre::Base::Globals(a1) + 624LL;
  *(_QWORD *)a1 = v2;
  GreAcquireSemaphoreSharedInternal(v2);
  GrepAcquireLockValidate<1>();
  return a1;
}
