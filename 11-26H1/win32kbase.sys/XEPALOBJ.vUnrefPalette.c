/*
 * XREFs of ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 * Callers:
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHH@Z
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?EngDeletePaletteInternal@@YAHPEAVEPALOBJ@@@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?vDynamicSwitchPalettes@@YAXPEAVSURFACE@@PEAVPDEV@@1@Z
 *     EngDeletePalette
 * Callees:
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?DecShareRefCountAndInvalidatePalette@XEPALOBJ@@QEAAKXZ
 *     Feature_PreserveObjectReference__private_IsEnabledNoReportingNoInline
 */

void __fastcall XEPALOBJ::vUnrefPalette(XEPALOBJ *this)
{
  bool v2; // di

  if ( *(_QWORD *)this )
  {
    v2 = 0;
    if ( (*(_DWORD *)(*(_QWORD *)this + 24LL) & 0x5000000) != 0x1000000 )
    {
      v2 = (unsigned int)XEPALOBJ::bDeletePalette(this, 0) != 0;
    }
    if ( !(unsigned int)Feature_PreserveObjectReference__private_IsEnabledNoReportingNoInline() )
    {
      if ( v2 )
      {
        return;
      }
      goto LABEL_9;
    }
    if ( !v2 || *(_QWORD *)this )
    {
LABEL_9:
      XEPALOBJ::DecShareRefCountAndInvalidatePalette((int **)this);
    }
  }
}
