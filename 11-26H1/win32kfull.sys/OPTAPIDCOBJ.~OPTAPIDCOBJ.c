/*
 * XREFs of ??1OPTAPIDCOBJ@@QEAA@XZ
 * Callers:
 *     ?bSetPreviewRectContent@@YAHPEAU_SPRITESTATE@@PEBU_RECTL@@@Z
 *     ?bSpUpdateSpriteDevLockEnd@@YAHPEAUHDEV__@@AEAVXDCOBJ@@PEAU_RECTL@@@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?GreCreateDIBBrush@@YAPEAUHBRUSH__@@PEAXKIHH0@Z
 *     ?GrepIcmQueryBrushBitmap@@YAHAEAVXDCOBJ@@PEAUHBRUSH__@@PEAUtagBITMAPINFO@@PEAXPEAK4PEAH@Z
 *     ?GrepIcmSetBrushBitmap@@YAHAEAVXDCOBJ@@PEAUHBRUSH__@@PEAUtagBITMAPINFO@@PEAX@Z
 *     ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     ?GrepPolyPatBlt@@YAHAEAVXDCOBJ@@KPEAU_POLYPATBLT@@KKKKKK@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     DxgkEngBltViaGDI
 *     GreSetDIBits
 *     GreTransferDwmStateToSpriteState
 *     NtGdiCreateDIBitmapInternal
 *     NtGdiGetDIBitsInternal
 * Callees:
 *     ??1DCOBJ@@QEAA@XZ
 */

void __fastcall OPTAPIDCOBJ::~OPTAPIDCOBJ(OPTAPIDCOBJ *this)
{
  if ( !*((_BYTE *)this + 104) )
  {
    *(_QWORD *)this = 0LL;
  }
  PopThreadGuardedObject((__int64)this + 64);
  DCOBJ::~DCOBJ(this);
}
