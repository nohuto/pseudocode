/*
 * XREFs of ?ulLogPixelsX@PDEVOBJ@@QEBAKXZ
 * Callers:
 *     ??0IFIOBJR@@QEAA@PEBU_IFIMETRICS@@AEAVRFONTOBJ@@AEAVXDCOBJ@@@Z
 *     ?bGetNtoW_Win31@@YAHPEAUMATRIX@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVXDCOBJ@@KH@Z
 *     ?bRealizeFont@RFONTOBJ@@QEAAHAEAVXDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 *     ?BuildEfstateParameters@@YA_NAEAUPARAMETERS@EFSTATE@@AEAVXDCOBJ@@@Z
 *     ?vGetNtoW@@YAXPEAUMATRIX@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVXDCOBJ@@@Z
 *     GreGetAspectRatioFilter
 * Callees:
 *     <none>
 */

__int64 __fastcall PDEVOBJ::ulLogPixelsX(PDEVOBJ *this)
{
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v3; // ecx

  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 1) == 0 )
  {
    return *(unsigned int *)(*(_QWORD *)this + 2160LL);
  }
  v3 = CurrentThreadDpiAwarenessContext & 0xF;
  if ( v3 == 1 || v3 == 2 )
  {
    return *(unsigned int *)(*(_QWORD *)this + 2160LL);
  }
  else
  {
    return (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
  }
}
