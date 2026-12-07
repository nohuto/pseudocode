/*
 * XREFs of ??1EPALOBJ@@QEAA@XZ
 * Callers:
 *     ??$vGarbageCollectObject@VBRUSHSELOBJGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHH@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?MulEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?vDynamicSwitchPalettes@@YAXPEAVSURFACE@@PEAVPDEV@@1@Z
 *     ?vRemoveRefPalettes@@YAXK@Z
 *     bInitPALOBJ
 *     GreDeleteObject
 *     NtGdiDeleteObjectApp
 * Callees:
 *     HmgDecrementShareReferenceCount
 */

void __fastcall EPALOBJ::~EPALOBJ(int **this)
{
  __int64 SessionState; // rax

  if ( *this )
  {
    SessionState = W32GetSessionState();
    HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), *this);
  }
}
