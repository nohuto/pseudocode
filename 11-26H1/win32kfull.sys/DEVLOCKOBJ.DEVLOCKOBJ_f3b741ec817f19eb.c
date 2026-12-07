/*
 * XREFs of ??0DEVLOCKOBJ@@QEAA@XZ
 * Callers:
 *     ??$NtGdiExtFloodFillImpl@$0A@@@YAHPEAUHDC__@@HHKI@Z
 *     ??0DEVLOCKOBJ_WNDOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ?bSpDwmUpdateSurface@@YAHPEAUHWND__@@_KAEAVXDCOBJ@@PEAUHSURF__@@MHHAEAVERECTL@@PEAVREGION@@@Z
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?GreExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@PEAUHDC__@@PEAUtagRECT@@@Z
 *     ?GrepCheckBitmapBits@@YAHAEAVXDCOBJ@@PEAXPEAU_DEVBITMAPINFO@@1PEAE@Z
 *     ?GrepDrawEscape@@YAHAEAVXDCOBJ@@HAEBV?$umptr_r@D@@@Z
 *     ?GrepExtEscape@@YAHAEAVXDCOBJ@@HHPEADH1@Z
 *     ?GrepExtSelectClipRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@HH@Z
 *     ?GrepExtTextOutW@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHPEAXK@Z
 *     ?GrepGetAppClipBox@@YAHAEAVXDCOBJ@@PEAUtagRECT@@@Z
 *     ?GrepGetBoundsRect@@YAKAEAVXDCOBJ@@PEAUtagRECT@@K@Z
 *     ?GrepInvertRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@@Z
 *     ?GrepPatBlt@@YAHAEAVXDCOBJ@@HHHHK@Z
 *     ?GrepPolyPatBlt@@YAHAEAVXDCOBJ@@KPEAU_POLYPATBLT@@KKKKKK@Z
 *     ?GrepPolyTextOutW@@YAHAEAVXDCOBJ@@PEAUtagPOLYTEXTW@@IK@Z
 *     ?GrepRectVisible@@YAHAEAVXDCOBJ@@PEAUtagRECT@@@Z
 *     ?GrepSetDIBitsToDeviceInternalImpl@@YAHAEAVXDCOBJ@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?iWndObjSetupExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     ?pConvertDfbSurfaceToDibNKAPC@@YAXPEAX00@Z
 *     GreDrawStream
 *     GreFillRgn
 *     GreFrameRgn
 *     GreGetDCObject
 *     GreGetDIBColorTable
 *     GreGetRandomRgn
 *     GrePatBlt
 *     GreSetDIBColorTable
 *     GreSpDwmSyncCaptureSurfaceBits
 *     NtGdiExtSelectClipRgn
 *     NtGdiFastPolyPolyline
 *     NtGdiGetDCObject
 *     NtGdiGetPixel
 *     NtGdiOffsetClipRgn
 *     NtGdiPatBlt
 *     NtGdiPtVisible
 *     NtGdiSetPixelFormat
 *     NtGdiUpdateColors
 * Callees:
 *     <none>
 */

DEVLOCKOBJ *__fastcall DEVLOCKOBJ::DEVLOCKOBJ(DEVLOCKOBJ *this)
{
  unsigned __int64 v1; // rbx
  struct Gre::Base::SESSION_GLOBALS *v3; // rax
  DEVLOCKOBJ *result; // rax

  v1 = (unsigned __int64)this + 32;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 0;
  v3 = Gre::Base::Globals(this);
  *(_QWORD *)(v1 + 24) = 0LL;
  *(_QWORD *)(v1 + 16) = v3;
  *(_QWORD *)v1 = 0LL;
  *(_DWORD *)(v1 + 8) = 0;
  *(_OWORD *)(v1 + 32) = 0LL;
  *(_OWORD *)(v1 + 48) = 0LL;
  PushThreadGuardedObject(
    v1 + 32,
    v1 & ((unsigned __int128)-(__int128)(v1 + 32) >> 64),
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  *(_OWORD *)(v1 + 64) = 0LL;
  *(_OWORD *)(v1 + 80) = 0LL;
  PushThreadGuardedObject(
    v1 + 64,
    v1 & ((unsigned __int128)-(__int128)(v1 + 64) >> 64),
    (__int64)UnexpectedThreadTerminationHandler<DLODCOBJ>::OnUnexpectedThreadTerminationStatic);
  *(_WORD *)(v1 + 96) = 256;
  result = this;
  *(_QWORD *)v1 = 0LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  return result;
}
